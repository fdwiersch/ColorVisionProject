
#ifndef COLOR_H
#define COLOR_H

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Color {
  
  private:
    string hex;
    vector <string> rgb;
    float luminosity;
  
  public:
  
    Color(){
      hex = "";
      rgb = {"","",""};
      luminosity = 0;
    }
  
    /*
    void setBase(unsigned int);
    void setHeight(unsigned int);
    unsigned int getHypotenuse();
    unsigned int getArea();
    unsigned int getPerimeter();
    */
    void setHex(string);
    string getHex();
    void setRGB();//vector<string> hexToRGB(string hex) //goes from the hex value to a vector of rgb and sets that as a class value
    vector<string> getrgb();
    //void formatRGB(string &); //used in the setrgb/hextorgb function in conversion so that ist 3 places in the string
    string writeRGB();
    void setLum(); //float luminosity(string hex); //takes the rgb value and finds and sets teh lum value
    float getLum();
    
    
    

};
#endif