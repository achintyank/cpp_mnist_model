#include <iostream>
#include <fstream>

using namespace::std;

int main() {

    cout << "hello world!\n";

    // array for 28x28 pixel images, each pixel being 1 byte (8 bits)
    char first4[4];
    char imageBuffer[28][28];

    // creating an fstream object
    fstream image("dataset/train-images.idx3-ubyte");

    if (!image.is_open()) {

        cout << "Training set failed to open.\n";
        return 1;
    }

    // verfiy first 4 bytes (since mnist uses idx format, and first 4 bytes are verficiation)
    for (short i = 0; i < 4; i++) {
        image.get(first4[i]);
        cout << (short)first4[i] << "\n";
    }

    // store next image (28x28 pixels) in imageBuffer
    for (int i = 0; i < 28; i++) {
        for (int j = 0; j < 28; j++) {
            image.get(imageBuffer[i][j]);
            cout << (int)imageBuffer[i][j] << "\n";
        }
    }



    return 0;
}