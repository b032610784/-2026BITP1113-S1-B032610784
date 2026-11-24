#include <iostream>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void calculateRates(int population, int births, int deaths, double& birthRate, double& deathRate);
void displayProjection(int population, double birthRate, double deathRate, int years);

int main(){
	int startPopulation, totalBirths, totalDeaths, numYears;
	double birthRate, deathRate;

	getInput(startPopulation, totalBirths, totalDeaths, numYears);
	calculateRates(startPopulation, totalBirths, totalDeaths, birthRate, deathRate);
	displayProjection(startPopulation, birthRate, deathRate, numYears);

	return 0;   
}

void getInput(int& population, int& births, int& deaths, int& years){
    do{
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
        if (population < 2){
            cout << "Invalid Population." << endl;
        }
    }while(population < 2);

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    do{
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
        if (years < 1) {
            cout << "Invalid Year." << endl;
        }
    }while(years < 1);
}

void calculateRates(int population, int births, int deaths, double& birthRate, double& deathRate){
    birthRate = static_cast<double>(births) / population;
    deathRate = static_cast<double>(deaths) / population;
}

void displayProjection(int population, double birthRate, double deathRate, int years){
    double currentPopulation = population;

    for(int year = 1; year <= years; year++){
        currentPopulation = currentPopulation * (1.0 + birthRate) * (1.0 - deathRate);
        cout << "Projected population for Year " << year << " is "
            << static_cast<int>(currentPopulation) << endl;
    }
}