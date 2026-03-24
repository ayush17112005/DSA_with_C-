#include<iostream>
using namespace std;

//Human Class
class Human{
    public:
        int height;
        int weight;
        int age;

    public:
        void setAge(int age)
        {
            this->age = age;

        }
        
        int getAge()
        {
            return age;
        }

        void setWeight(int weight)
        {
            this->weight = weight;
        }

        int getWeight()
        {
            return weight;
        }

        void setHeight(int height)
        {
            this->height = height;
        }

        int getHeight()
        {
            return height;
        }

};

//Male class --> inherit behaviour from Human cls

/*
Mode of inheritance: public
class Male : public Human{

    public:
        string color;

        void sleep()
        {
            cout << "Male is sleeping " << endl;
        }
};
*/


/*
//Mode of inheritance: protected
class Male: protected Human{
    public:
    string color;

    void sleep()
    {
        cout << "Male is sleeping " << endl;
    }

    void setHeight(int height)
    {
        this->height = height;
    }

    int getHeight()
    {
        return this->height;
    }

};
*/


/*
Mode of inhertance is private--> child class mai properties private ho jayeingi
*/




int main()
{
 
    /*
    When Mode was public
    Male obj1;
    obj1.setAge(20);
    obj1.setHeight(5);
    obj1.setWeight(75);
    obj1.color = "Black";

    cout <<obj1.getAge()<<endl;
    cout << obj1.getHeight() << endl;
    cout << obj1.getWeight() << endl;
    cout << obj1.color << endl;
    
    obj1.sleep();
    */



   /*
   Now the mode is protected
   Male m1;
   m1.setHeight(7);
   cout << m1.getHeight() << endl;
   */




  
}