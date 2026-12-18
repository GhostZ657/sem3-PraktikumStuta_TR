#include "major.h"

// IMPLEMENTASI MATA KULIAH (COURSE)
adrCourse createCourse(courseData data) {
    adrCourse p = new course;
    p->data = data;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void insertLastCourse(courseList &list, courseData data) {
    adrCourse p = createCourse(data);
    if (list.head == nullptr) {
        list.head = p;
        list.tail = p;
    } else {
        p->prev = list.tail;
        list.tail->next = p;
        list.tail = p;
    }
}

adrCourse findCourse(courseList list, std::string name) {
    adrCourse p = list.head;
    while (p != nullptr) {
        if (p->data.name == name) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

bool deleteCourse(courseList &list, std::string name) {
    adrCourse target = findCourse(list, name);
    if (target == nullptr) {
        return false;
    }

    if (target == list.head && target == list.tail) {
        // Hanya 1 elemen
        list.head = nullptr;
        list.tail = nullptr;
    } else if (target == list.head) {
        // Elemen pertama
        list.head = target->next;
        list.head->prev = nullptr;
    } else if (target == list.tail) {
        // Elemen terakhir
        list.tail = target->prev;
        list.tail->next = nullptr;
    } else {
        // Elemen di tengah
        target->prev->next = target->next;
        target->next->prev = target->prev;
    }

    delete target;
    return true;
}

bool updateCourseGrade(courseList &list, std::string name, int newGrade) {
    adrCourse target = findCourse(list, name);
    if (target == nullptr) {
        return false;
    }
    target->data.grade = newGrade;
    return true;
}

void printCourses(courseList list) {
    if (list.head == nullptr) {
        std::cout << "  (Belum ada data nilai)\n";
        return;
    }
    adrCourse p = list.head;
    int i = 1;
    while (p != nullptr) {
        std::cout << "  " << i++ << ". " << p->data.name << " : " << p->data.grade << "\n";
        p = p->next;
    }
}

// IMPLEMENTASI MAHASISWA (STUDENT)
adrStudent createStudent(std::string name) {
    adrStudent p = new student;
    p->name = name;
    p->courses.head = nullptr;
    p->courses.tail = nullptr;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void insertLastStudent(studentList &list, std::string name) {
    adrStudent p = createStudent(name);
    if (list.head == nullptr) {
        list.head = p;
        list.tail = p;
    } else {
        p->prev = list.tail;
        list.tail->next = p;
        list.tail = p;
    }
}

adrStudent findStudent(studentList list, std::string name) {
    adrStudent p = list.head;
    while (p != nullptr) {
        if (p->name == name) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

bool deleteStudent(studentList &list, std::string name) {
    adrStudent target = findStudent(list, name);
    if (target == nullptr) {
        return false;
    }

    // Bebaskan seluruh node mata kuliah milik mahasiswa ini terlebih dahulu
    adrCourse c = target->courses.head;
    while (c != nullptr) {
        adrCourse temp = c;
        c = c->next;
        delete temp;
    }
    target->courses.head = nullptr;
    target->courses.tail = nullptr;

    // Lepaskan node mahasiswa dari Doubly Linked List
    if (target == list.head && target == list.tail) {
        list.head = nullptr;
        list.tail = nullptr;
    } else if (target == list.head) {
        list.head = target->next;
        list.head->prev = nullptr;
    } else if (target == list.tail) {
        list.tail = target->prev;
        list.tail->next = nullptr;
    } else {
        target->prev->next = target->next;
        target->next->prev = target->prev;
    }

    delete target;
    return true;
}

void printStudents(studentList list) {
    if (list.head == nullptr) {
        std::cout << "  (Belum ada mahasiswa di jurusan ini)\n";
        return;
    }
    adrStudent p = list.head;
    int i = 1;
    while (p != nullptr) {
        std::cout << "  " << i++ << ". " << p->name << "\n";
        p = p->next;
    }
}

int sumStudentGrades(adrStudent st) {
    if (st == nullptr) {
        return 0;
    }
    int total = 0;
    adrCourse p = st->courses.head;
    while (p != nullptr) {
        total += p->data.grade;
        p = p->next;
    }
    return total;
}

// IMPLEMENTASI JURUSAN (MAJOR)
adrMajor createMajor(std::string name) {
    adrMajor p = new major;
    p->name = name;
    p->students.head = nullptr;
    p->students.tail = nullptr;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void insertLastMajor(majorList &list, std::string name) {
    adrMajor p = createMajor(name);
    if (list.head == nullptr) {
        list.head = p;
        list.tail = p;
    } else {
        p->prev = list.tail;
        list.tail->next = p;
        list.tail = p;
    }
}

adrMajor findMajor(majorList list, std::string name) {
    adrMajor p = list.head;
    while (p != nullptr) {
        if (p->name == name) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

bool deleteMajor(majorList &list, std::string name) {
    adrMajor target = findMajor(list, name);
    if (target == nullptr) {
        return false;
    }

    // Bebaskan seluruh mahasiswa (beserta nilai-nilainya) di dalam jurusan ini
    while (target->students.head != nullptr) {
        deleteStudent(target->students, target->students.head->name);
    }

    // Lepaskan node jurusan dari Doubly Linked List
    if (target == list.head && target == list.tail) {
        list.head = nullptr;
        list.tail = nullptr;
    } else if (target == list.head) {
        list.head = target->next;
        list.head->prev = nullptr;
    } else if (target == list.tail) {
        list.tail = target->prev;
        list.tail->next = nullptr;
    } else {
        target->prev->next = target->next;
        target->next->prev = target->prev;
    }

    delete target;
    return true;
}

bool updateMajorName(majorList &list, std::string oldName, std::string newName) {
    adrMajor target = findMajor(list, oldName);
    if (target == nullptr) {
        return false;
    }
    target->name = newName;
    return true;
}

void printAllMajors(majorList list) {
    if (list.head == nullptr) {
        std::cout << "  (Belum ada data jurusan)\n";
        return;
    }
    adrMajor p = list.head;
    int i = 1;
    while (p != nullptr) {
        std::cout << "  " << i++ << ". " << p->name << "\n";
        p = p->next;
    }
}

void printStudentsByMajor(majorList list, std::string majorName) {
    adrMajor mj = findMajor(list, majorName);
    if (mj == nullptr) {
        std::cout << "Jurusan tidak ditemukan.\n";
        return;
    }
    std::cout << "Daftar Mahasiswa Jurusan " << mj->name << ":\n";
    printStudents(mj->students);
}

// IMPLEMENTASI GLOBAL STUDENT HELPERS
adrStudent findStudentInCampus(majorList list, std::string studentName) {
    adrMajor mj = list.head;
    while (mj != nullptr) {
        adrStudent st = findStudent(mj->students, studentName);
        if (st != nullptr) {
            return st;
        }
        mj = mj->next;
    }
    return nullptr;
}

bool deleteStudentInCampus(majorList &list, std::string studentName) {
    adrMajor mj = list.head;
    while (mj != nullptr) {
        if (deleteStudent(mj->students, studentName)) {
            return true;
        }
        mj = mj->next;
    }
    return false;
}