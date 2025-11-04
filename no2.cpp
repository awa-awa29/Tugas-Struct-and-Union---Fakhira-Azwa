#include <iostream>
#include <iomanip>
using namespace std;

struct studentType {
    string studentFname;
    string studentLname;
    int testScore;
    char grade;
};

// fungsi untuk membaca data siswa
void getData (studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Masukkan nama depan Siswa ke-" << i + 1 << " : ";
        cin >> students[i].studentFname;
        cout << "Masukkan nama belakang Siswa ke-" << i + 1 << " : ";
        cin >> students[i].studentLname;
        cout << "Masukkan nilai ujian (0-100) : ";
        cin >> students[i].testScore;
        cout << endl;
    }
}

// fungsi untuk memberi huruf berdasarkan skor
void assignGrade(studentType students[], int size) {
    for (int i = 0; i < size; i++ ){
        int score = students[i].testScore;

        if (score >= 90)
        students[i].grade = 'A';
        else if (score >= 80)
        students[i].grade = 'B';
        else if (score >= 70)
        students[i].grade = 'C';
        else if (score >= 60)
        students[i].grade = 'D';
        else
        students[i].grade = 'F'; 
    }
}

// fungsi untuk mencari nilai tertinggi
int highestScore(studentType students[], int size) {
    int highest = students[0].testScore;

    for (int i = 0; i < size; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

// fungsi untuk menampilkan siswa dengan nilai tertinggi
void printHighest(studentType students[], int size, int highest) {
    cout << "\nSiswa dengan nilai tertinggi (" << highest << ") : \n";
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highest) {
            cout << students[i].studentLname << ", " << students[i].studentFname << endl;
        }
    }
}

// fungsi untuk menampilkan seluruh data siswa
void printAll(studentType students[], int size) {
    cout << left << setw(25) << "Nama (Last, First)"
         << setw(10) << "Nilai"
         << setw (8) << "Grade" << endl;

    for (int i = 0; i < size; i++) {
        string fullname = students[i].studentLname + ", " + students[i].studentFname;
        cout << left << setw(25) << fullname
             << setw(10) << students[i].testScore
             << setw(8) << students[i].grade << endl; 
    }
}

// fungsi main
int main() {
    const int SIZE = 20;
    studentType students[SIZE];

    getData(students, SIZE);
    assignGrade(students, SIZE);
    int highest = highestScore(students, SIZE);
    printAll(students, SIZE);
    printHighest(students, SIZE, highest);

    return 0;
}