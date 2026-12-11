#include "color.h"
#include <string>
#include <iostream>

using namespace std;

const int HEXADECIMAL = 16;

void formatRGB(string &);

/*
void RightTriangle::setBase(unsigned int base) {
  m_base = base;
}

void RightTriangle::setHeight(unsigned int height) {
  m_height = height;
}

unsigned int RightTriangle::getHypotenuse() {
  return(sqrt((pow(m_base,2))+(pow(m_height,2))));
}

unsigned int RightTriangle::getArea() {
  return((m_base*m_height)/2);
}

unsigned int RightTriangle::getPerimeter() {
  return(m_base+m_height+getHypotenuse());
}
*/
void Color::setHex(string st) {
  hex = st;
}

string Color::getHex() {
  return(hex);
}

void Color::setRGB() { //cuts up hex string into each color and converts to rgb number -->formatRGB ... pushback each rgb factor into one rgb vector

    vector<string> RGBv;
    
    //convert Hex string into RGB int
    string rHex = hex.substr(1, 2);
    string rRGB = to_string(stoi(rHex, nullptr, HEXADECIMAL));

    string gHex = hex.substr(3, 2);
    string gRGB = to_string(stoi(gHex, nullptr, HEXADECIMAL));

    string bHex = hex.substr(5, 2);
    string bRGB = to_string(stoi(bHex, nullptr, HEXADECIMAL));

    //format RGBs
    formatRGB(rRGB); formatRGB(gRGB); formatRGB(bRGB);

    //push foratted RGB values into RGB vector
    RGBv.push_back(rRGB); RGBv.push_back(gRGB); RGBv.push_back(bRGB);

    //cout << RGBv[0] << ", " << RGBv[1] << ", " << RGBv[2] << endl;

    rgb = RGBv;
}
void formatRGB(string & st) { //makes rgb string be 3 spaces if not already
  int size = (int)st.size();
  for (int i = size; i<3; i++) {
    st = "0" + st;
  }
}

vector<string> Color::getrgb() {
  return(rgb);
}

string Color::writeRGB() {//takes the vector rgb and formats to return a usable string
    string rgbw;
    int count = 0;
    for (string i : rgb) {
        rgbw = rgbw + i;
        if (count<2) {
            rgbw = rgbw + ", ";
        }
        count++;
    }

    return ("("+rgbw+")");
 
}

void Color::setLum() { //takes a colors rgbs and calculates luminosity based on factors of perception preferences
  luminosity = getLum();
}

float Color::getLum() {
  return(0.299*stoi(rgb[0]) + 0.587*stoi(rgb[1]) + 0.114*stoi(rgb[2]));
}

