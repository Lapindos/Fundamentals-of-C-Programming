#include <iostream>
#include <string>
#include <string_view>

/*
extract принимала std::string по значению, поэтому просмотр смотрел на локальную копию,
которая уничтожалась при выходе из функции.
saved был string_view и не владел символами: после source = "RESET" просмотр становился неверным.
*/

std::string_view extract(std::string_view text) {
    text.remove_prefix(1);
    text.remove_suffix(1);
    return text;
}

int main() {
    std::string source;
    std::getline(std::cin, source);
    std::string saved(extract(source));
    source = "RESET";
    std::cout << saved.size() << '\n' << saved << '\n'
              << source << '\n';
    return 0;
}
