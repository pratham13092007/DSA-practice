#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string data;
    int pos;

    // Append data to file
    ofstream fout("file.txt", ios::app);

    cout << "Enter data to append: ";
    cin >> data;

    fout << data << endl;
    fout.close();

    // Delete record at particular position
    cout << "Enter line number to delete: ";
    cin >> pos;

    ifstream fin("file.txt");
    ofstream temp("temp.txt");

    string line;
    int count = 1;

    while (getline(fin, line)) {
        if (count != pos) {
            temp << line << endl;
        }
        count++;
    }

    fin.close();
    temp.close();

    remove("file.txt");
    rename("temp.txt", "file.txt");

    cout << "Record deleted successfully.";

    return 0;
}