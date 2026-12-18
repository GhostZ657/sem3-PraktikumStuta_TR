#include <iostream>
#include <string>
#include "major.h"

int main() {
    majorList campus;
    int choice;
    std::string majorName, studentName, courseName, newName;
    int grade;

    do {
        std::cout << "\n=== JURUSAN ===\n";
        std::cout << "1.  Tambah Jurusan (Insert Last)\n";
        std::cout << "2.  Hapus Jurusan\n";
        std::cout << "3.  Lihat Seluruh Nama Jurusan\n";
        std::cout << "4.  Cari Jurusan\n";
        std::cout << "5.  Lihat Seluruh Mahasiswa dalam Jurusan\n";
        std::cout << "6.  Ubah Nama Jurusan\n";

        std::cout << "\n=== MAHASISWA ===\n";
        std::cout << "7.  Tambah Mahasiswa ke Jurusan (Insert Last)\n";
        std::cout << "8.  Hapus Mahasiswa\n";
        std::cout << "9.  Lihat Seluruh Nilai Mahasiswa\n";
        std::cout << "10. Hitung Total Nilai Mahasiswa\n";
        std::cout << "11. Ubah Nama Mahasiswa\n";

        std::cout << "\n=== NILAI ===\n";
        std::cout << "12. Tambah Nilai ke Mahasiswa (Insert Last)\n";
        std::cout << "13. Hapus Nilai Mahasiswa\n";
        std::cout << "14. Ubah Nilai Mahasiswa\n";
        std::cout << "0.  Keluar\n";

        std::cout << "\nPilih menu: ";
        std::cin >> choice;
        std::cin.ignore(1000, '\n');

        switch (choice) {
        case 1: {
            std::cout << "Nama jurusan: ";
            std::getline(std::cin, majorName);
            insertLastMajor(campus, majorName);
            std::cout << "Jurusan ditambahkan.\n";
            break;
        }
        case 2: {
            std::cout << "Nama jurusan yang dihapus: ";
            std::getline(std::cin, majorName);
            if (deleteMajor(campus, majorName)) {
                std::cout << "Jurusan dihapus.\n";
            }
            else {
                std::cout << "Jurusan tidak ditemukan.\n";
            }
            break;
        }
        case 3: {
            std::cout << "Daftar Jurusan:\n";
            printAllMajors(campus);
            break;
        }
        case 4: {
            std::cout << "Nama jurusan yang dicari: ";
            std::getline(std::cin, majorName);
            major* mj = findMajor(campus, majorName);
            if (mj != nullptr) {
                std::cout << "Jurusan ditemukan: " << mj->name << "\n";
            }
            else {
                std::cout << "Jurusan tidak ditemukan.\n";
            }
            break;
        }
        case 5: {
            std::cout << "Nama jurusan: ";
            std::getline(std::cin, majorName);
            printStudentsByMajor(campus, majorName);
            break;
        }
        case 6: {
            std::cout << "Nama jurusan lama: ";
            std::getline(std::cin, majorName);
            std::cout << "Nama jurusan baru: ";
            std::getline(std::cin, newName);
            if (updateMajorName(campus, majorName, newName)) {
                std::cout << "Nama jurusan diubah.\n";
            }
            else {
                std::cout << "Jurusan tidak ditemukan.\n";
            }
            break;
        }
        case 7: {
            std::cout << "Nama jurusan: ";
            std::getline(std::cin, majorName);
            major* mj = findMajor(campus, majorName);
            if (mj == nullptr) {
                std::cout << "Jurusan tidak ditemukan.\n";
                break;
            }
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            insertLastStudent(mj->students, studentName);
            std::cout << "Mahasiswa ditambahkan.\n";
            break;
        }
        case 8: {
            std::cout << "Nama mahasiswa yang dihapus: ";
            std::getline(std::cin, studentName);
            if (deleteStudentInCampus(campus, studentName)) {
                std::cout << "Mahasiswa dihapus.\n";
            }
            else {
                std::cout << "Mahasiswa tidak ditemukan.\n";
            }
            break;
        }
        case 9: {
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Nilai " << st->name << ":\n";
            printCourses(st->courses);
            break;
        }
        case 10: {
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Total nilai " << st->name << ": " << sumStudentGrades(st) << "\n";
            break;
        }
        case 11: {
            std::cout << "Nama mahasiswa lama: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Nama mahasiswa baru: ";
            std::getline(std::cin, newName);
            st->name = newName;
            std::cout << "Nama mahasiswa diubah.\n";
            break;
        }
        case 12: {
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Nama mata kuliah: ";
            std::getline(std::cin, courseName);
            std::cout << "Nilai: ";
            std::cin >> grade;
            std::cin.ignore(1000, '\n');

            insertLastCourse(st->courses, { courseName, grade });
            std::cout << "Nilai ditambahkan.\n";
            break;
        }
        case 13: {
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Nama mata kuliah yang dihapus: ";
            std::getline(std::cin, courseName);
            if (deleteCourse(st->courses, courseName)) {
                std::cout << "Nilai dihapus.\n";
            }
            else {
                std::cout << "Mata kuliah tidak ditemukan.\n";
            }
            break;
        }
        case 14: {
            std::cout << "Nama mahasiswa: ";
            std::getline(std::cin, studentName);
            student* st = findStudentInCampus(campus, studentName);
            if (st == nullptr) {
                std::cout << "Mahasiswa tidak ditemukan.\n";
                break;
            }
            std::cout << "Nama mata kuliah: ";
            std::getline(std::cin, courseName);
            std::cout << "Nilai baru: ";
            std::cin >> grade;
            std::cin.ignore(1000, '\n');

            if (updateCourseGrade(st->courses, courseName, grade)) {
                std::cout << "Nilai diubah.\n";
            }
            else {
                std::cout << "Mata kuliah tidak ditemukan.\n";
            }
            break;
        }
        case 0:
            std::cout << "Keluar...\n";
            break;
        default:
            std::cout << "Pilihan tidak valid.\n";
        }
    } while (choice != 0);

    return 0;
}