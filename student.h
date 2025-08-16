//
// Created by steph on 16.08.2025.
//

#ifndef STUDENT_H
#define STUDENT_H

using namespace std;

class student {
public:
    student();

    student(string name, int plz);

    void setName(string name) {
        this -> name = name;
    }

    string getName() {
        return name;
    }

    void setPlz(int plz) {
        this -> plz = plz;
    }

    int getPlz() {
        return plz;
    }

    private:
    string name;
    int plz;
};



#endif //STUDENT_H
