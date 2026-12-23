
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string species[5] = {
        "Tiger", "Peacock", "Neem", "Banyan", "Lion-tailed Macaque"
    };

    string category[5] = {
        "Endangered", "Common", "Common", "Common", "Endemic"
    };

    int population[5] = {20, 100, 150, 80, 10};

    int total = 0, endangered = 0;
    int minIndex = 0;

    cout << "--- Biodiversity Database ---\n";
    cout << "Species\t\tPopulation\tCategory\n";

    for(int i = 0; i < 5; i++) {
        cout << species[i] << "\t" << population[i]
             << "\t\t" << category[i] << endl;

        total += population[i];

        if(category[i] == "Endangered")
            endangered++;

        if(population[i] < population[minIndex])
            minIndex = i;
    }

    cout << "\nTotal Species: 5";
    cout << "\nTotal Population: " << total;

    cout << "\nEndangered Species: " << endangered;
    cout << "\nEndangered Percentage: "
         << (endangered / 5.0) * 100 << "%";

    cout << "\nLowest Population Species: "
         << species[minIndex];

    cout << "\nPopulation: " << population[minIndex];

    cout << "\n\n--- Conservation Measures ---\n";

    for(int i = 0; i < 5; i++) {
        if(category[i] == "Endangered")
            cout << "Protect habitat of " << species[i] << endl;

        if(category[i] == "Endemic")
            cout << "Protect natural habitat of " << species[i] << endl;
    }

    return 0;
}
