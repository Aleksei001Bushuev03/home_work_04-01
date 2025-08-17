#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Address {
private:
    string city;
    string street;
    int house;
    int flat;

public:
    Address(string c, string s, int h, int f)
        : city(c), street(s), house(h), flat(f) {
    }

    string get_output_address() const {
        return city + ", " + street + ", " + to_string(house) + ", " + to_string(flat);
    }
};

int main() {
    ifstream fin("in.txt");
    ofstream fout("out.txt");

    if (!fin.is_open() || !fout.is_open()) {
        cerr << "Ошибка открытия файла" << endl;
        return 1;
    }

    int N;
    fin >> N;

    Address** addresses = new Address * [N];

    for (int i = 0; i < N; i++) {
        string city, street;
        int house, flat;
        fin >> ws; 
        getline(fin, city);
        getline(fin, street);
        fin >> house >> flat;
        addresses[i] = new Address(city, street, house, flat);
    }

    fout << N << endl;
    for (int i = N - 1; i >= 0; i--) {
        fout << addresses[i]->get_output_address() << endl;
        delete addresses[i];
    }

    delete[] addresses;
    return 0;
}
