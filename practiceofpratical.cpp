#include <iostream>
#include <cstring>

void reverseString(char str[], int length) {
    int start = 0;
    int end = length - 1;
    while (start < end) {
        // Swap the characters at start and end
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        // Move towards the middle
        start++;
        end--;
    }
}

int main() {
    char str[10];
    std::cout << "Enter a string (max 9 characters): ";
    std::cin >> str;
    
    // Find the length of the string
    int length = std::strlen(str);
    
    // Reverse the string
    reverseString(str, length);
    
    std::cout << "Reversed string: " << str << std::endl;
    
    return 0;
}
