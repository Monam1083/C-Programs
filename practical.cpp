#include <iostream>
#include <vector>
#include <memory>
class Dish {
public:
    virtual ~Dish() = default;
    virtual double calculatePrice() const = 0;
    virtual void prepareDish() const = 0;
};
class Appetizer : public Dish {
private:
    double price;
public:
    Appetizer(double p) : price(p) {}
    double calculatePrice() const override {
        return price;
    }
    void prepareDish() const override {
        std::cout << "Preparing appetizer...\n";
    }
};
class MainCourse : public Dish {
private:
    double price;
public:
    MainCourse(double p) : price(p) {}
    double calculatePrice() const override {
        return price;
    }
    void prepareDish() const override {
        std::cout << "Preparing main course...\n";
    }
};
class Dessert : public Dish {
private:
    double price;
public:
    Dessert(double p) : price(p) {}
    double calculatePrice() const override {
        return price;
    }
    void prepareDish() const override {
        std::cout << "Preparing dessert...\n";
    }
};
class Order {
private:
    std::vector<std::shared_ptr<Dish>> dishes;
public:
    void addDish(std::shared_ptr<Dish> dish) {
        dishes.push_back(dish);
    }
    double calculateTotal() const {
        double total = 0;
        for (const auto& dish : dishes) {
            total += dish->calculatePrice();
        }
        return total;
    }
    void prepareAllDishes() const {
        for (const auto& dish : dishes) {
            dish->prepareDish();
        }
    }
};
int main() {
    Order order;
    // Simulate user input
    order.addDish(std::make_shared<Appetizer>(5.99));
    order.addDish(std::make_shared<MainCourse>(15.99));
    order.addDish(std::make_shared<Dessert>(6.99));
    // Process the order
    std::cout << "Preparing all dishes:\n";
    order.prepareAllDishes();
    double total = order.calculateTotal();
    std::cout << "Total bill: $" << total << std::endl;
    return 0;
}
