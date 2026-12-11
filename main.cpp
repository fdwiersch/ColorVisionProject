#include <iostream>
#include <fstream>
#include <vector>

#include "color.h"
#include "color.h"

using namespace std;

bool play = true;
bool isValidHex(string);
string hex1; string hex2; 
float luminosityCompare(float, float);
void lumlosers(vector<Color>);
vector<string> hexToRGB(string);
void formatRGB(string&);
string writeRGB(vector<string>);
float luminosity(string);


int main() {
    ofstream writer("colors.txt");
    //string line;
    vector<Color> palette;
    string input = "";
    while (play==true) {
        //writer.open("colors.txt", ios::out); //open to write in
        if (!writer.is_open()) {
            cout << "file not found" << endl;
        } else {
            while (input != "done") {
                cout << "input hex #RRGGBB (type 'done' once all colors are inputed): ";
                getline(cin, input);
                if (isValidHex(input)) {
                  Color tempcolor;
                  tempcolor.Color::setHex(input);
                  tempcolor.Color::setRGB();
                  palette.push_back(tempcolor);
                } 
            }
            
    
            for (int i = 0; i<(int)palette.size(); i++) {
                writer << "Hex: " << palette[i].getHex() << " | RGB: " << palette[i].writeRGB() << " | lum: " << palette[i].getLum();
                if (i<((int)palette.size()-1)) { //solve for the extra blank line
                    writer << endl;
                }
            }
        }
        writer.close();

        if (palette.size()>1) {
        
            if ( palette.size()>2) {
                cout << "comparing..." << endl;
                for (int i = 0; i<(int)palette.size(); i++) {
                cout << palette[i].Color::getHex() << endl;
                }
                //find losers
                lumlosers(palette);
            } else {
                cout << "comparing " << palette[0].Color::getHex() << " and " << palette[1].Color::getHex() << "..." << endl;
                cout << "luminosity difference: " << luminosityCompare(palette[0].Color::getLum(), palette[1].Color::getLum()) << endl;
            }
            cout << "differences lower than 2-3% are generally considered undetectable.";
        } else {
            cout << "I cant to much with that..." << endl;
            // eventually make it so add and take out blahblah
        }
    
        play = false;
          
    }     
}
