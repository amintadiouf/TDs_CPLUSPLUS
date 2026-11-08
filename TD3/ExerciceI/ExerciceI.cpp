
#include <iostream>
#include <vector>
#include <map>
using namespace std;

//methode avec boucles
void countFrequencyBruteForce(const vector<int>& numbers) {

    for (int i = 0; i < numbers.size(); i++) {
        bool dejaCompte = false;
        //si le nombre a deja ete traite
        for (int j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                dejaCompte = true;
                break;
            }
        }

        //compte les occurrences du nombre
        if (!dejaCompte) {
            int compteur = 0;
            for (int j = 0; j < numbers.size(); j++) {
                if (numbers[i] == numbers[j]) {
                    compteur++;
                }
            }
            cout << numbers[i] << " : " << compteur << " times" << endl;
        }
    }
}

//methode map
map<int, int> countFrequencyOptimal(const vector<int>& numbers) {

    map<int, int> frequencyMap;
    for (int i = 0; i < numbers.size(); i++) {
        frequencyMap[numbers[i]]++;
    }
    return frequencyMap;
}

int main() {

    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    //Test countFrequencyBruteForce
    cout << "Frequency(Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    //Test countFrequencyOptimal
    cout << "\nFrequency(Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal) {
        cout << entry.first << " : " << entry.second << " times" << endl;
    }

    return 0;
}