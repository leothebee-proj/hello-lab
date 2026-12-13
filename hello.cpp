#include <array>
#include <iostream>
#include <string>

int main() {
    const std::array<std::string, 7> greetings = {
        "Hello, World",
        "Hola, Mundo",
        "Bonjour, le Monde",
        "Hallo, Welt",
        "Ciao, Mondo",
        "Konnichiwa, Sekai",
        "Ola, Mundo"
    };

    for (const std::string& greeting : greetings) {
        std::cout << greeting << std::endl;
    }
    return 0;
}
