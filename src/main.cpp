#include <iostream>
#include <opencv2/opencv.hpp>
#include <opencv2/imgproc.hpp>
#include <fstream>
#include <math.h>


int calculateAvg(cv::Mat image, int row, int col, int scale) {
    int sum = 0, pixelCount = 0, r = row, c = col;

    while (r <= row + scale && r < image.rows) {
        while (c <= col + scale && c < image.cols) {
            sum += (int) image.at<uchar>(r, c);
            pixelCount++;

            ++c;
        }
        ++r;
    }

    return sum / pixelCount;
}


int main(int argc, char** argv) {
    cv::Mat image = cv::imread("images/image.png");
    std::string gscale = R"($@B%8&WM#*oahkbdpqwmZO0QLCJUYXzcvunxrjft/\|()1{}[]?-_+~i!lI;:,\"^`". )";

    if (image.empty()) {
        std::cout << "Could not open or find the image" << std::endl;
        return -1;
    }

    cv::imshow("Image", image);

    cv::Mat grayImage;
    cv::cvtColor(image, grayImage, cv::COLOR_BGR2GRAY);

    cv::imshow("Gray image", grayImage);

    std::ofstream outputFile;
    outputFile.open("export/ascii.txt");

    int scale = 4;

    for (int i = 0; i < grayImage.rows; i += scale) {
        std::string text = "";

        for (int j = 0; j < grayImage.cols; j += scale) {
            int pixel = calculateAvg(grayImage, i, j, scale);

            text += gscale[ceil((gscale.length() - 1) * pixel / 255)];
            text += gscale[ceil((gscale.length() - 1) * pixel / 255)];
        }

        outputFile << text << std::endl;
    }

    cv::waitKey(0);

    return 0;
}