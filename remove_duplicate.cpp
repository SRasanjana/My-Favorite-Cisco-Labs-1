#include <string>
#include <iostream>

using namespace std;
int main()
{
    string sentence;
    getline(cin, sentence);

    // manipulate the sentence here
    int i = 0, start = 0, stop = 0;
    string prev_word = " ", curr_word = " ";

    while(i < sentence.size()) {
        if(sentence[i] == ' ') {
            stop = i - 1;
            curr_word = sentence.substr(start, stop-start+1);
            
            if(!(curr_word.compare(0, prev_word.length(), prev_word))) {
                sentence.erase(start-1, stop-start+2);
                i = start;
                continue;
            }
            
            start = stop + 2;
        }
        i++;
        prev_word = curr_word;

    } 

    std::cout << sentence << "\n";
}