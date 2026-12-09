// Họ và tên: Nguyễn Minh Bão Khang
// MSSV: 25120350

#include <iostream>
#include <string>
#include <vector>

class FileProcessor {
public:
    virtual ~FileProcessor() {}
    virtual std::string process() const = 0;
};

class Compressor : public FileProcessor {
public:
    std::string process() const override {
        return "Compress -> ";
    }
};

class Encryptor : public FileProcessor {
public:
    std::string process() const override {
        return "Encrypt -> ";
    }
};

class ChecksumProcessor : public FileProcessor {
public:
    std::string process() const override {
        return "Checksum -> ";
    }
};

class FileSender {
private:
    std::vector<FileProcessor*> processors;

public:
    FileSender() {}

    ~FileSender() {
        for (FileProcessor* processor : processors) {
            delete processor;
        }
    }

    // Prevent two senders from owning the same pointers by copying.
    FileSender(const FileSender&) = delete;
    FileSender& operator=(const FileSender&) = delete;

    // Takes ownership of a newly allocated processor.
    void addProcessor(FileProcessor* processor) {
        processors.push_back(processor);
    }

    void send() const {
        for (FileProcessor* processor : processors) {
            std::cout << processor->process();
        }
        std::cout << "Send\n";
    }
};

void showCase(int number, bool compress, bool encrypt, bool checksum) {
    FileSender sender;

    // The order is fixed: compress, encrypt, then checksum.
    if (compress) {
        sender.addProcessor(new Compressor());
    }
    if (encrypt) {
        sender.addProcessor(new Encryptor());
    }
    if (checksum) {
        sender.addProcessor(new ChecksumProcessor());
    }

    std::cout << number << ". ";
    sender.send();
}

int main() {
    showCase(1, false, false, false);
    showCase(2, true, false, false);
    showCase(3, false, true, false);
    showCase(4, false, false, true);
    showCase(5, true, true, false);
    showCase(6, true, false, true);
    showCase(7, false, true, true);
    showCase(8, true, true, true);
    return 0;
}
