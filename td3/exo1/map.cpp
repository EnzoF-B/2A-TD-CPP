#include <iostream>
#include <vector>
#include <map>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers) {
    double n = numbers.size();
    int a;
    vector<bool> visite(n, false); 

    for (int i=0; i<n; i++) {
        a=0;
        if (visite[numbers[i]]==true) {continue;}
        for (int j=i; j<n; j++) {
            if (numbers[i]==numbers[j]) {
                visite[numbers[i]]=true;
                a++;
            }
        }
        cout << numbers[i] << " = " << a/n;
        cout << " (" << a << " times)" << endl;
    }
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers) {
    map<int, int> frequences;
    for (int num : numbers) {
        frequences[num]++;
    }
    return frequences;
}

int main() {
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    // Test countFrequencyBruteForce
    cout << "Frequency (Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    // Test countFrequencyOptimal
    cout << "\nFrequency (Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal) {
        cout << entry.first << ": " << entry.second << " times" << endl;
    }

    return 0;
}
