#include <string>
#include <iostream>


int main()
{
    std::string sentence;
    std::getline(std::cin, sentence);

    // manipulate the sentence here
    int i = 0;
    bool spaced = false;

    do {
        if(sentence[i] == ' ') {
            if(spaced) {
                sentence = sentence.substr(0, i).append(sentence.substr(i+1));
            }
            else {
                i++;
                spaced = true;
            }
        }
        else {
            i++;
            spaced = false;
        }
    } while(i < sentence.length());

    std::cout << sentence << "\n";
}