#include <opencv4/opencv2/opencv.hpp>
#include <iostream>
#include <iomanip>
#include <string>
using namespace cv;

using std::cout;
using std::cin;
using std::endl;
using std::string;

void openImage(string& path) {
  Mat image = imread(path);
  /*
  IMREAD_UNCHANGED - The image will be loaded as it is. If you want to get the alpha channel in your input image (if it is available), you have to use this flag.
  IMREAD_GRAYSCALE - The image will be load as a gray-scale image (i.e. - Single channel image, Black and white image)
  IMREAD_COLOR - The image will be loaded as a BGR image (i.e. - 3 channel image, color image)
  */
  if (image.empty())
  {
   cout << "Could not open or find the image" << endl;
   return;
  }

  String windowName = "Mio Akiyama";
  namedWindow(windowName);

  imshow(windowName, image);

  waitKey(0);

  destroyWindow(windowName);
}

void createBlankImage() {
  //create a new image which consists of
  //3 channels
  //image depth of 8 bits
  //800 x 600 of resolution (800 wide and 600 high)
  //each pixels initialized to the value of (100, 250, 30) for Blue, Green and Red planes respectively.
  Mat image(600, 800, CV_8UC3, Scalar(100, 250, 30));

  String windowName = "Window with Blank Image"; //Name of the window

  namedWindow(windowName); // Create a window

  imshow(windowName, image); // Show our image inside the created window.

  waitKey(0); // Wait for any keystroke in the window

  destroyWindow(windowName); //destroy the created window
}

void printImageInfo(string& path) {
  Mat image = imread(path, IMREAD_COLOR);
  /*
  IMREAD_UNCHANGED - The image will be loaded as it is. If you want to get the alpha channel in your input image (if it is available), you have to use this flag.
  IMREAD_GRAYSCALE - The image will be load as a gray-scale image (i.e. - Single channel image, Black and white image)
  IMREAD_COLOR - The image will be loaded as a BGR image (i.e. - 3 channel image, color image)
  */
  if (image.empty())
  {
   cout << "Could not open or find the image" << endl;
   return;
  }

  int width = image.cols;
  int length = image.rows;
  int channels = image.channels();

  cout<<"Dimensions: "<<width<<"x"<<length<<endl;
  cout<<"Channels: "<<channels<<endl;

  Vec3b pixel = image.at<Vec3b>(0, 0); // B, G, R order
  int B = pixel[0];
  int G = pixel[1];
  int R = pixel[2];

  // Print BGR values
  std::cout << "Pixel [0,0] (B,G,R): ("
            << B << "," << G << "," << R << ")" << std::endl;

  // Convert to hex (RRGGBB)
  int hexColor = (R << 16) | (G << 8) | B;
  std::cout << "Hex value: #"
            << std::hex << std::setw(6) << std::setfill('0') << hexColor
            << std::dec << std::endl;

}

int main(int argc, char** argv) {
  string path = (argc > 1) ? argv[1] : "/home/robot/Documents/codingStuff/Mio_2.jpg";
  //createBlankImage();
  printImageInfo(path);

  return 0;
}
