// Họ và tên: Nguyễn Minh Bão Khang
// MSSV: 25120350

#include <iostream>
#include <string>

class FileSender {
protected:
    virtual std::string prepare() const = 0;

public:
    virtual ~FileSender() {}

    void send() const {
        std::cout << prepare() << "Send\n";
    }
};

class NormalSender : public FileSender {
protected:
    std::string prepare() const override {
        return "";
    }
};

class CompressedSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Compress -> ";
    }
};

class EncryptedSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Encrypt -> ";
    }
};

class ChecksumSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Checksum -> ";
    }
};

class CompressedEncryptedSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Compress -> Encrypt -> ";
    }
};

class CompressedChecksumSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Compress -> Checksum -> ";
    }
};

class EncryptedChecksumSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Encrypt -> Checksum -> ";
    }
};

class CompressedEncryptedChecksumSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Compress -> Encrypt -> Checksum -> ";
    }
};

int main() {
    NormalSender normal;
    CompressedSender compressed;
    EncryptedSender encrypted;
    ChecksumSender checksum;
    CompressedEncryptedSender compressedEncrypted;
    CompressedChecksumSender compressedChecksum;
    EncryptedChecksumSender encryptedChecksum;
    CompressedEncryptedChecksumSender all;

    // The pointers only refer to existing local objects; they do not own them.
    FileSender* senders[] = {
        &normal, &compressed, &encrypted, &checksum,
        &compressedEncrypted, &compressedChecksum, &encryptedChecksum, &all
    };

    for (int i = 0; i < 8; i++) {
        std::cout << i + 1 << ". ";
        senders[i]->send();
    }
    return 0;
}
