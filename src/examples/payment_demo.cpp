#include <iostream>
#include <memory>
#include <utility>

namespace inheritance {
class Checkout {
    int total;
public:
    explicit Checkout(int amount) : total(amount) {}
    virtual ~Checkout() = default;
    void pay() const { process(total); }
protected:
    virtual void process(int amount) const = 0;
};
class CardCheckout : public Checkout {
public:
    using Checkout::Checkout;
private:
    void process(int amount) const override {
        std::cout << "Card: " << amount << " VND\n";
    }
};
class CashCheckout : public Checkout {
public:
    using Checkout::Checkout;
private:
    void process(int amount) const override {
        std::cout << "Cash: " << amount << " VND\n";
    }
};
}

namespace composition {
class PaymentMethod {
public:
    virtual ~PaymentMethod() = default;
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
class Checkout {
    int total;
    std::unique_ptr<PaymentMethod> method;
public:
    Checkout(int amount, std::unique_ptr<PaymentMethod> initial)
        : total(amount), method(std::move(initial)) {}
    void setMethod(std::unique_ptr<PaymentMethod> next) {
        method = std::move(next);
    }
    void pay() const {
        if (method) method->process(total);
    }
};
// TODO (student): Add QR payment and demonstrate switching to it.
}

int main(int argc, char* argv[]) {
    if (argc != 1 && argc != 3) {
        std::cerr << "Usage: payment_demo [name student_id]\n";
        return 1;
    }
    std::cout << "Name: " << (argc == 3 ? argv[1] : "DEMO") << '\n';
    std::cout << "Student ID: " << (argc == 3 ? argv[2] : "DEMO") << '\n';
    std::cout << "[Inheritance - two independent checkout objects]\n";
    inheritance::CardCheckout card(150000);
    inheritance::CashCheckout cash(150000);
    card.pay();
    cash.pay();
    std::cout << "[Composition - same checkout, different method]\n";
    composition::Checkout checkout(150000, std::make_unique<composition::Card>());
    checkout.pay();
    checkout.setMethod(std::make_unique<composition::Cash>());
    checkout.pay();
}
