#include <iostream>
using namespace std;
class Figur
{
    protected:
    double a, b, c, d;

    public:
    Figur()
    {
        a = b = c = d = 5;
        cout<<"constructor 1: a = b = c =d "<<a<<endl;
    }
    Figur(double a, double b, double c, double d)
    {
        if (a < 0 || b < 0 || c < 0 || d < 0)
        {
            cout<<"Invalid arguments!"<<endl;
        }
        else

        this ->a = a;
        this -> b = b;
        this -> c = c;
        this -> d = d;
        cout<<"constructor 2:"<<endl;
        cout<<"a = "<<a<<endl;
        cout<<"b = "<<b<<endl;
        cout<<"c = "<<c<<endl;
        cout<<"d = "<<d<<endl;
    }
    Figur(const Figur& other)
    {
        a = other.a;
        b = other.b;
        c = other.c;
        d = other.d;

    }
    virtual ~Figur()
    {
        cout<<"destructor: "<<"a =" << a<<"b =" << b << "c = " << c <<"d = " << d << endl;
    }

    double getA() const { return a; }
    double getB() const { return b; }
    double getC() const { return c; }
    double getD() const { return d; }
    void setA(double a)
    {   if (a >=0)
        {
        this->a = a;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
    void setB(double b)
    {
        if (b >0)
        {
            this->b = b;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
    void setC(double c)
    {
        if (c >0)
        {
            this->c = c;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
    void setD(double d)
    {
        if (d > 0)
        {
            this->d = d;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
    virtual double P() const {
        return a + b + c + d;
    }
    virtual double area() const
    {
        return 0;
    }
    virtual void print()
    {
        cout<<"a = "<<a<<endl;
        cout<<"b = "<<b<<endl;
        cout<<"c = "<<c<<endl;
        cout<<"d = "<<d<<endl;
        cout<<"P = "<<P()<<endl;

    }
};
class Rectangle : Figur
{
protected: double wh, ht;
    public:
    Rectangle() : Figur(2, 3, 2,3 )
    {
        cout<<"constructor 1: Rectangle()"<<endl;
        cout<<"width = "<<a<<endl;
        cout<<"height = "<<b<<endl;
    }
    Rectangle(double wh, double ht) : Figur(wh, ht, wh, ht)
    {
        cout<<"constructor 2: Rectangle()"<<endl;
        cout<<"width = "<<wh<<endl;
        cout<<"height = "<<ht<<endl;
    }
    Rectangle(const Rectangle& other) : Figur(other)
    {
        cout<<"constructor cope rectangle "<<endl;
    }
    virtual ~Rectangle()
    {
        cout<<"destructor 1: Rectangle()"<<endl;
    }
    double getWidth() const { return a; }
    double getHeight() const { return b; }
    void setWidth(double wh)
    {
        if (wh >0)
        {
            a = c = wh;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
    void setHeight(double ht)
    {
        if (ht >0)
        {
            b = c = ht;
        }
        else cout<<"Invalid arguments!"<<endl;
    }
 virtual double P() const
    {
        return (a + b) * 2;
    };
    virtual  double area()
    {
        return (a * b);
    }
    virtual void print()
    {
        cout<<"width = "<<a<<endl;
        cout<<"height = "<<b<<endl;
        cout<<"area = "<<area()<<endl;
        cout<<"P = "<<P()<<endl;
    }

};
class Square : Rectangle
{
    public:
    Square() : Rectangle(2.0, 2.0)
    {
        cout<<"constructor 3: Square()"<<endl;
        cout<<"side = "<< wh <<endl;
    }
    explicit Square(double side) : Rectangle(side, side)
    {
        cout<<"constructor 4: Square()"<<endl;
        cout<<"side = "<<side<<endl;
    }
    Square(const Square& other) : Rectangle(other)
    {
        cout<<"constructor copy 5: Square()"<<endl;
    }
    virtual ~Square()
    {
        cout<<"destructor 3: Square()"<<endl;
    }
    virtual double P() const
    {
        return 4.0 * wh;
    }
    virtual double area() const
    {
        return wh * wh;
    }
    virtual void print()
    {
        cout<<"side = "<<wh<<endl;
        cout<<"area = "<<area()<<endl;
        cout<<"P = "<<P()<<endl;

    }
};
void Task1()
{
cout << "test constructor 2" << endl;
    Figur q1(3, 4, 5, 6);
    Rectangle r1(4, 7);
    Square s1(5);
    q1.print();
    r1.print();
    s1.print();
    cout << "test copy" << endl;
    Figur q2(q1);
    Rectangle r2(r1);
    Square s2(s1);
    q2.print();
    r2.print();
    s2.print();
cout << "test operator " << endl;
    q1 = q2;
    r1 = r2;
    s1 = s2;
    q1.print();
    r1.print();
    s1.print();

};
#include <iostream>
#include <queue>
using namespace std;

class TreeNode {
public:
    int value;
    TreeNode* goLeft;
    TreeNode* goRight;

    TreeNode(int val) : value(val), goLeft(nullptr), goRight(nullptr) {}
};

class Tree {
    TreeNode* startNode;


    TreeNode* addNode(TreeNode* currentNode, int val) {
        if (!currentNode) return new TreeNode(val);
        if (val < currentNode->value)
            currentNode->goLeft  = addNode(currentNode->goLeft,  val);
        else if (val > currentNode->value)
            currentNode->goRight = addNode(currentNode->goRight, val);
        else
            cout << "this value is tree\n";
        return currentNode;
    }


    void reverseWalk(TreeNode* currentNode) {
        if (!currentNode) return;
        reverseWalk(currentNode->goLeft);
        reverseWalk(currentNode->goRight);
        cout << currentNode->value << " ";
    }

public:
    Tree() : startNode(nullptr) {}


    void add(int val) {
        startNode = addNode(startNode, val);
    }


    void walkWide() {
        if (!startNode) { cout << "empty \n"; return; }
        queue<TreeNode*> lineUp;
        lineUp.push(startNode);
        while (!lineUp.empty()) {
            TreeNode* current = lineUp.front(); lineUp.pop();
            cout << current->value << " ";
            if (current->goLeft)  lineUp.push(current->goLeft);
            if (current->goRight) lineUp.push(current->goRight);
        }
        cout << "\n";
    }


    void walkReverse() {
        reverseWalk(startNode);
        cout << "\n";
    }
};

void Task2() {
    Tree t1;
    t1.add(50);
    t1.add(30);
    t1.add(70);
    t1.add(20);
    t1.add(40);
    t1.add(30);

    cout << "result :  "; t1.walkWide();
    cout << "result revers:  "; t1.walkReverse();
}
#include <iostream>
#include <cstring>
#include <stdexcept>

using namespace std;

class String {
protected:
    size_t len;
    char* data;

public:
    String() : len(0), data(new char[1]()) {}

    String(const char* s) : len(strlen(s)), data(new char[strlen(s) + 1]) {
        strcpy(data, s);
    }

    String(const String& o) : len(o.len), data(new char[o.len + 1]) {
        strcpy(data, o.data);
    }

    String& operator=(const String& o) {
        if (this != &o) {
            delete[] data;
            len = o.len;
            data = new char[len + 1];
            strcpy(data, o.data);
        }
        return *this;
    }

    virtual ~String() { delete[] data; }

    friend ostream& operator<<(ostream& os, const String& s) {
        return os << s.data;
    }

    friend istream& operator>>(istream& is, String& s) {
        char buf[1024];
        is >> buf;
        delete[] s.data;
        s.len = strlen(buf);
        s.data = new char[s.len + 1];
        strcpy(s.data, buf);
        return is;
    }
};

class Numstr : public String {
public:
    Numstr() : String() {}

    Numstr(const char* s) : String(s) {}

    Numstr(const Numstr& o) : String(o) {}

    Numstr& operator=(const Numstr& o) {
        String::operator=(o);
        return *this;
    }

    ~Numstr() override {}

    friend ostream& operator<<(ostream& os, const Numstr& s) {
        return os << s.data;
    }

    friend istream& operator>>(istream& is, Numstr& s) {
        char buf[1024];
        is >> buf;
        delete[] s.data;
        s.len = strlen(buf);
        s.data = new char[s.len + 1];
        strcpy(s.data, buf);
        return is;
    }
};

void Task3() {
    String s1("Hello");
    String s2("world");
    String s3(s1);
    cout << "s1=" << s1 << "  s2=" << s2 << "  s3=" << s3 << "\n";
    s2 = s1;
    cout << "s2=s1 -> " << s2 << "\n\n";

    Numstr d1("12345"), d2("9876"), d3(d1);
    cout << "d1=" << d1 << "\n";
    cout << "d2=" << d2 << "\n";
    cout << "d3: " << d3 << "\n";
    d2 = d1;
    cout << "d2=d1 = " << d2 << "\n\n";

}
int main()
{
    int choice;

    do {
        cout << endl;
        cout << "MENU" << endl;
        cout << "1 - Task 1" << endl;
        cout << "2 - Task 2" << endl;
        cout << "3 - Task 3" << endl;

        cout << "0 - Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        switch (choice)
        {
        case 1: Task1(); break;
        case 2: Task2(); break;
        case 3: Task3();break;

        case 0: cout << "Exit program" << endl; break;
        default: cout << "Wrong choice" << endl;
        }

    } while (choice != 0);

    return 0;
}