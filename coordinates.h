#ifndef CCORDINATES_H
#define COORDINATED_H
using namespace std;

class Point{
    private:
        int x;
        int y;
    public:
        void setX(int var);
        void setY(int var);
        int getX() const;
        int getY() const;
        void display() const;
};

#endif      //guard against multiple includation of this class