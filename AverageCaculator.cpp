//
// Created by PC on 9/9/2025.
//

#include <iostream>
using namespace std;

int main() {
    const int Size = 5;
    int scores[Size], sum = 0;

    cout << "Please enter your scores: ";

    for (int i = 0; i < Size; i++) {
        cout << "score " << (i + 1) << ": ";
        cin >> scores[i];
        sum += scores[i];
    }

    double average = static_cast<double>(sum) / Size;
    cout << "Your average is " << average << endl;

    if (average >= 65 && average <= 90) {
        cout << "You passed the exam 🎉" << endl;
    } else {
        cout << "You need to pass the correct degrees!" << endl;
    }
    return 0;
}