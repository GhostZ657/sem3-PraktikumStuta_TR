#ifndef MAJOR_H
#define MAJOR_H

#include <iostream>
#include <string>

// MATA KULIAH (COURSE) 
struct course;
typedef course* adrCourse;

struct courseData {
    std::string name;
    int grade;
};

struct course {
    courseData data;
    adrCourse next = nullptr;
    adrCourse prev = nullptr;
};

struct courseList {
    adrCourse head = nullptr;
    adrCourse tail = nullptr;
};

adrCourse createCourse(courseData data);
void insertLastCourse(courseList &list, courseData data);
adrCourse findCourse(courseList list, std::string name);
bool deleteCourse(courseList &list, std::string name);
bool updateCourseGrade(courseList &list, std::string name, int newGrade);
void printCourses(courseList list);

// MAHASISWA (STUDENT) 
struct student;
typedef student* adrStudent;

struct student {
    std::string name;
    courseList courses;
    adrStudent next = nullptr;
    adrStudent prev = nullptr;
};

struct studentList {
    adrStudent head = nullptr;
    adrStudent tail = nullptr;
};

adrStudent createStudent(std::string name);
void insertLastStudent(studentList &list, std::string name);
adrStudent findStudent(studentList list, std::string name);
bool deleteStudent(studentList &list, std::string name);
void printStudents(studentList list);
int sumStudentGrades(adrStudent st);

// JURUSAN (MAJOR) 
struct major;
typedef major* adrMajor;

struct major {
    std::string name;
    studentList students;
    adrMajor next = nullptr;
    adrMajor prev = nullptr;
};

struct majorList {
    adrMajor head = nullptr;
    adrMajor tail = nullptr;
};

adrMajor createMajor(std::string name);
void insertLastMajor(majorList &list, std::string name);
adrMajor findMajor(majorList list, std::string name);
bool deleteMajor(majorList &list, std::string name);
bool updateMajorName(majorList &list, std::string oldName, std::string newName);
void printAllMajors(majorList list);
void printStudentsByMajor(majorList list, std::string majorName);

// GLOBAL STUDENT HELPERS 
adrStudent findStudentInCampus(majorList list, std::string studentName);
bool deleteStudentInCampus(majorList &list, std::string studentName);

#endif // MAJOR_H