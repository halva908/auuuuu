#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

class Adress {
private:
	string city; // Название города
	string aret; // название улицы 
	int adrrNumder; // номер дома 
	int cvarNumber; // номер квартиры 


public: 
	Adress(const string& city, const string& aret, int adrrNumder, int cvarNumber)
		: city(city), aret(aret), adrrNumder(adrrNumder), cvarNumber(cvarNumber){ }


	string getLOLOLAdress() const {
		return city + " , " + aret + " , " + to_string(adrrNumder) + " , " + to_string(cvarNumber);
	}



};
int main()
{
	setlocale(LC_ALL, "rus");
	ifstream inFile("in.txt");

	if (!inFile) {
		cerr << "Не удалось открыть файл для чтения. " << endl;
		return 1;
	}


	int N;
	inFile >> N;
	inFile.ignore();

	string city, aret;
	int adrrNumder;
	int cvarNumber;

	vector<Adress> adresses;

	for (int i = 0; i < N; ++i) {
		string city, aret;
		int adrrNumder;
		int cvarNumber;

		std::getline(inFile, city);
		std::getline(inFile, aret);
		inFile >> adrrNumder;
		inFile >> cvarNumber;
		inFile.ignore();

		adresses.emplace_back(city, aret, adrrNumder, cvarNumber);

	

	}
	inFile.close();

	std::ofstream outFile("out.txt");
	if (!outFile) {
		cerr << "Не удалось открыть файл для чтения. " << endl;
		return 1;
	}
	outFile << N << endl;

	for (int i = N - 1; i >= 0; --i) {
		outFile << adresses[i].getLOLOLAdress() << endl;

	}
	outFile.close();

	return 0;
}      