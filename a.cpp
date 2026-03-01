#include <iostream>
#include <vector>
#include <cmath>

class SET {
private:
    std::vector<int> elements;

public:
    SET() {}

    bool isMember(int element) const {
        for (int e : elements) {
            if (e == element)
                return true;
        }
        return false;
    }

    void powerset() const {
        int n = elements.size();
        int power_set_size = pow(2, n);
        for (int i = 0; i < power_set_size; i++) {
            std::cout << "{ ";
            for (int j = 0; j < n; j++) {
                if (i & (1 << j))
                    std::cout << elements[j] << " ";
            }
            std::cout << "}" << std::endl;
        }
    }

    bool subset(const SET& other) const {
        for (int e : other.elements) {
            if (!isMember(e))
                return false;
        }
        return true;
    }

    SET unionSet(const SET& other) const {
        SET result;
        for (int e : elements)
            result.elements.push_back(e);
        for (int e : other.elements) {
            if (!result.isMember(e))
                result.elements.push_back(e);
        }
        return result;
    }

    SET intersection(const SET& other) const {
        SET result;
        for (int e : elements) {
            if (other.isMember(e))
                result.elements.push_back(e);
        }
        return result;
    }

    SET complement(const SET& universe) const {
        SET result;
        for (int e : universe.elements) {
            if (!isMember(e))
                result.elements.push_back(e);
        }
        return result;
    }

    SET setDifference(const SET& other) const {
        SET result;
        for (int e : elements) {
            if (!other.isMember(e))
                result.elements.push_back(e);
        }
        return result;
    }

    SET symmetricDifference(const SET& other) const {
        SET result;
        for (int e : elements) {
            if (!other.isMember(e))
                result.elements.push_back(e);
        }
        for (int e : other.elements) {
            if (!isMember(e))
                result.elements.push_back(e);
        }
        return result;
    }

    SET cartesianProduct(const SET& other) const {
        SET result;
        for (int e1 : elements) {
            for (int e2 : other.elements) {
                result.elements.push_back(e1 * 10 + e2); // combining elements for simplicity
            }
        }
        return result;
    }

    void addElement(int element) {
        if (!isMember(element))
            elements.push_back(element);
    }

    void display() const {
        std::cout << "{ ";
        for (int e : elements)
            std::cout << e << " ";
        std::cout << "}" << std::endl;
    }
};

int main() {
    SET set1, set2, universe;
    char choice;
    int element;

    std::cout << "Enter elements of the universe set (separated by spaces): ";
    while (std::cin >> element) {
        universe.addElement(element);
        if (std::cin.get() == '\n')
            break;
    }

    std::cout << "Enter elements of set 1 (separated by spaces): ";
    while (std::cin >> element) {
        set1.addElement(element);
        if (std::cin.get() == '\n')
            break;
    }

    std::cout << "Enter elements of set 2 (separated by spaces): ";
    while (std::cin >> element) {
        set2.addElement(element);
        if (std::cin.get() == '\n')
            break;
    }

    do {
        std::cout << "\nMENU:\n";
        std::cout << "1. Check if element is member of a set\n";
        std::cout << "2. Display powerset of a set\n";
        std::cout << "3. Check if one set is subset of the other\n";
        std::cout << "4. Perform union of two sets\n";
        std::cout << "5. Perform intersection of two sets\n";
        std::cout << "6. Display complement of a set\n";
        std::cout << "7. Perform set difference between two sets\n";
        std::cout << "8. Perform symmetric difference between two sets\n";
        std::cout << "9. Perform cartesian product of two sets\n";
        std::cout << "0. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case '1': {
                std::cout << "Enter element to check: ";
                std::cin >> element;
                std::cout << "Is element in set 1: " << std::boolalpha << set1.isMember(element) << std::endl;
                std::cout << "Is element in set 2: " << std::boolalpha << set2.isMember(element) << std::endl;
                break;
            }
            case '2': {
                std::cout << "Powerset of set 1:\n";
                set1.powerset();
                std::cout << "Powerset of set 2:\n";
                set2.powerset();
                break;
            }
            case '3': {
                std::cout << "Is set 1 a subset of set 2: " << std::boolalpha << set1.subset(set2) << std::endl;
                std::cout << "Is set 2 a subset of set 1: " << std::boolalpha << set2.subset(set1) << std::endl;
                break;
            }
            case '4': {
                SET unionSet = set1.unionSet(set2);
                std::cout << "Union of set 1 and set 2: ";
                unionSet.display();
                break;
            }
            case '5': {
                SET intersectionSet = set1.intersection(set2);
                std::cout << "Intersection of set 1 and set 2: ";
                intersectionSet.display();
                break;
            }
            case '6': {
                std::cout << "Enter set for which to find complement (1 or 2): ";
                int setNumber;
                std::cin >> setNumber;
                SET& set = (setNumber == 1) ? set1 : set2;
                SET complementSet = set.complement(universe);
                std::cout << "Complement of set " << setNumber << ": ";
                complementSet.display();
                break;
            }
            case '7': {
                SET differenceSet1 = set1.setDifference(set2);
                SET differenceSet2 = set2.setDifference(set1);
                std::cout << "Set difference (set 1 - set 2): ";
                differenceSet1.display();
                std::cout << "Set difference (set 2 - set 1): ";
                differenceSet2.display();
                break;
            }
            case '8': {
                SET symmetricDifferenceSet = set1.symmetricDifference(set2);
                std::cout << "Symmetric difference of set 1 and set 2: ";
                symmetricDifferenceSet.display();
                break;
            }
            case '9': {
                SET cartesianProductSet = set1.cartesianProduct(set2);
                std::cout << "Cartesian product of set 1 and set 2: ";
                cartesianProductSet.display();
                break;
            }
            case '0': {
                std::cout << "Exiting program.\n";
                break;
            }
            default: {
                std::cout << "Invalid choice. Please enter a number between 0 and 9.\n";
                break;
            }
        }
    } while (choice != '0');

    return 0;
}
