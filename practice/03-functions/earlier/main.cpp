#include <iostream>
#include <string>
#include <windows.h>

std::string trim(std::string text) {
    size_t first = text.find_first_not_of(" \t\r\n");
    if (first == std::string::npos) {
        return "";
    }
    size_t last = text.find_last_not_of(" \t\r\n");
    return text.substr(first, last - first + 1);
}

bool has_comma(std::string line) {
    return line.find(',') != std::string::npos;
}

std::string get_name(std::string line) {
    size_t pos = line.find(',');
    if (pos == std::string::npos) {
        return "";
    }
    return trim(line.substr(0, pos));
}

int get_age(std::string line) {
    size_t pos = line.find(',');
    if (pos == std::string::npos) {
        return -1;
    }
    std::string age_part = trim(line.substr(pos + 1));
    if (age_part.empty()) {
        return -1;
    }
    int i = 0;
    int sign = 1;
    if (age_part[0] == '-') {
        sign = -1;
        i = 1;
    }
    if (i >= (int)age_part.size() || age_part[i] < '0' || age_part[i] > '9') {
        return -1;
    }
    int age = 0;
    while (i < (int)age_part.size() && age_part[i] >= '0' && age_part[i] <= '9') {
        age = age * 10 + (age_part[i] - '0');
        i = i + 1;
    }
    age = age * sign;
    if (age < 0 || age > 150) {
        return -1;
    }
    return age;
}

bool is_valid(std::string name, int age) {
    return !name.empty() && age >= 0 && age <= 150;
}

bool is_adult(int age) {
    return age >= 18;
}

std::string category(int age) {
    if (age < 0 || age > 150) {
        return "unknown";
    }
    if (age < 18) {
        return "child";
    }
    if (age < 65) {
        return "adult";
    }
    return "senior";
}

void print_report(std::string name, int age) {
    std::cout << "name=" << name << "\n";
    std::cout << "age=" << age << "\n";
    if (is_adult(age)) {
        std::cout << "adult=yes\n";
    } else {
        std::cout << "adult=no\n";
    }
    std::cout << "category=" << category(age) << "\n";
}

void process_user(std::string raw) {
    if (!has_comma(raw)) {
        std::cout << "bad line: " << raw << "\n";
        return;
    }
    std::string name = get_name(raw);
    int age = get_age(raw);
    if (!is_valid(name, age)) {
        std::cout << "invalid user: " << raw << "\n";
        return;
    }
    print_report(name, age);
}

void check(std::string title, bool ok) {
    if (ok) {
        std::cout << title << " OK\n";
    } else {
        std::cout << title << " FAIL\n";
    }
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::cout << "Проверки функций\n";

    check("trim spaces", trim("  Alice  ") == "Alice");
    check("trim tabs", trim("\tBob\r\n") == "Bob");
    check("trim empty", trim("   ") == "");

    check("has_comma yes", has_comma("Alice,25"));
    check("has_comma no", !has_comma("Alice"));

    check("get_name", get_name("Bob,25") == "Bob");
    check("get_name spaces", get_name("  Bob  ,25") == "Bob");
    check("get_name no comma", get_name("Bob") == "");

    check("get_age", get_age("Bob,25") == 25);
    check("get_age edges", get_age("Bob,0") == 0 && get_age("Bob,150") == 150);
    check("get_age bad text", get_age("Bob,abc") == -1);
    check("get_age too high", get_age("Bob,151") == -1);
    check("get_age negative", get_age("Bob,-5") == -1);

    check("is_valid empty", !is_valid("", 25));
    check("is_valid negative", !is_valid("Bob", -1));
    check("is_valid ok", is_valid("Bob", 25));

    check("is_adult", !is_adult(17) && is_adult(18) && is_adult(100));

    check("category child", category(7) == "child");
    check("category adult", category(25) == "adult");
    check("category senior", category(70) == "senior");
    check("category unknown", category(-1) == "unknown");

    std::cout << "\nПример отчёта\n";
    process_user("  Alice  , 25");
    process_user("Sam,70");
    process_user("Kid,7");
    process_user("broken-line");
    process_user("Ghost,200");

    return 0;
}
