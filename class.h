#ifndef CLASS_H
#define CLASS_H

class myClass {

    private:
        int x; // this is a member variable
        static int classNumber;

    public:
        myClass();
        myClass(int x);
        ~myClass();
        int getNumber() const;
        static int getClassNumber();

};

#endif