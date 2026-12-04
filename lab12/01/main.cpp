#include <iostream>

class Box{
  private:
    double length_;
    double width_;
    double height_;
  public:
    Box() : length_(0), width_(0), height_(0) {}
    Box(double a, double b, double c) : length_(a), width_(b), height_(c) {}

    double volume(){
      return height_ * length_ * width_;
    }

    double areaTop(){
       return length_ * width_;  
    }
    double areaFront(){
      return length_ * height_; 
    } 
    double areaLeft() const { 
      return width_  * height_; 
    }  
    double pov(){
        return 2.0 * (areaTop() + areaFront() + areaLeft());
    }
};

int main(){
  Box a = Box();
  std::cout << sizeof(a);
  Box b = Box(1,2,3);
  std::cout << b.volume() << '\t' << b.pov();
}
