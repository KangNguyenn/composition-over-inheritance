// Họ và tên: Nguyễn Minh Bão Khang
// MSSV: 25120350

#include <iostream>

namespace inheritance {
class Checkout {
private:
    int total;
public:
    explicit Checkout(int amount) : total(amount) {}
    virtual ~Checkout() {}

    void pay() const {
        process(total);
    }
protected:
    virtual void process(int amount) const = 0;
};
class CardCheckout : public Checkout {
public:
    explicit CardCheckout(int amount) : Checkout(amount) {}
private:
    void process(int amount) const override {
        std::cout << "Card: " << amount << " VND\n";
    }
};
class CashCheckout : public Checkout {
public:
    explicit CashCheckout(int amount) : Checkout(amount) {}
private:
    void process(int amount) const override {
        std::cout << "Cash: " << amount << " VND\n";
    }
};
class QRCheckout : public Checkout {
public:
    explicit QRCheckout(int amount) : Checkout(amount) {}

private:
    void process(int amount) const override {
        std::cout << "QR Payment: " << amount << " VND\n";
    }
};
}

namespace composition {
class PaymentMethod {
public:
    virtual ~PaymentMethod() {}
    virtual void process(int amount) const = 0;
};
class Card : public PaymentMethod {
public:
    void process(int amount) const override {
        std::cout << "Card: " << amount << " VND\n";
    }
};
class Cash : public PaymentMethod {
public:
    void process(int amount) const override {
        std::cout << "Cash: " << amount << " VND\n";
    }
};
class QRPayment : public PaymentMethod {
public:
    void process(int amount) const override {
        std::cout << "QR Payment: " << amount << " VND\n";
    }
};
class Checkout {
private:
    int total;
    PaymentMethod* method;
public:
    // Checkout owns the PaymentMethod passed to it.
    Checkout(int amount, PaymentMethod* initial)
        : total(amount), method(initial) {}

    ~Checkout() {
        delete method;
    }

    // Prevent copying an owning pointer (which would cause double delete).
    Checkout(const Checkout&) = delete;
    Checkout& operator=(const Checkout&) = delete;

    void setMethod(PaymentMethod* next) {
        if (method != next) {
            delete method;
            method = next;
        }
    }

    void pay() const {
        if (method != nullptr) {
            method->process(total);
        }
    }
};
}

int main() {
    std::cout << "Name: Nguyễn Minh Bão Khang\n";
    std::cout << "Student ID: 25120350\n";
    std::cout << "[Inheritance - three independent checkout objects]\n";
    inheritance::CardCheckout card(150000);
    inheritance::CashCheckout cash(150000);
    inheritance::QRCheckout qr(150000);
    card.pay();
    cash.pay();
    qr.pay();
    std::cout << "[Composition - same checkout, different method]\n";
    composition::Checkout checkout(150000, new composition::Card());
    checkout.pay();
    checkout.setMethod(new composition::Cash());
    checkout.pay();
    checkout.setMethod(new composition::QRPayment());
    checkout.pay();
}
