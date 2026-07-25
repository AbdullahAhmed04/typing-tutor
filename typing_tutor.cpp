//Abdullah Ahmed - L1F23BSAI0061
//Saad Akhtar - L1F23BSAI0081

#include <iostream>
#include <string>
#include <chrono>

using namespace std;

void typingtutor()
{
    const string sentences[] = {
        "You become what you hate or you hate what you become.",
        "Practice makes perfect.",
        "He will abjure his allegiance to the king."
    };

    const int numsentences = sizeof(sentences) / sizeof(sentences[0]);
    string input;
    int totalchar = 0;
    int sahichar = 0;

    auto start = chrono::steady_clock::now();

    for (int i = 0; i < numsentences; ++i)
    {
        cout << "Type this: " << sentences[i] << endl;
        getline(cin, input);

        int length = min(input.length(), sentences[i].length());
        totalchar += sentences[i].length();

        for (int j = 0; j < length; ++j)
        {
            if (input[j] == sentences[i][j])
            {
                sahichar++;
            }
        }
    }

    auto end = chrono::steady_clock::now();
    chrono::duration<double> elapsed_seconds = end - start;

    double result = (static_cast<double>(sahichar) / totalchar) * 100;
    cout << " " << endl;
    cout << " " << endl;
    cout << "Results: " << endl;
    cout << "-----------------------------------------------------" << endl;
    cout << "Typing accuracy: " << result << "%" << endl;
    cout << "Time taken: " << elapsed_seconds.count() << " seconds" << endl;
    cout << "-----------------------------------------------------" << endl;
    cout << " " << endl;
    cout << " " << endl;
}

int main()
{
    cout << " " << endl;
    cout << "-------------------------------------------------" << endl;
    cout << " Welcome to Abdullah & Saad's Typing Tutor! " << endl;
    cout << "-------------------------------------------------" << endl;
    cout << " " << endl;
    typingtutor();
    return 0;
}
