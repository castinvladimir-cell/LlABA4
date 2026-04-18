#include <opencv2/opencv.hpp>
#include <iostream>
#include <windows.h>
using namespace cv;
using namespace std;
using cv::Mat;

int main() {
    cout << "Start" << endl;

    // Проверка
    Mat image = cv::imread("image.jpg");
    if (image.empty()) {
        cout << "ОШИБКА: image.jpg не найден в папке с exe!" << endl;
        cout << "Положи картинку или укажи полный путь. Enter для выхода..." << endl;
        cin.get();
        return -1;
    }
    
    cout << "Изображение загружено: " << image.cols << "x" << image.rows << endl;
    
    int x = 450, y = 100, width = 600, height = 300;
    if (x + width > image.cols || y + height > image.rows) {
        cout << "Выход за границы! Измени x/y/width/height. Enter для выхода..." << endl;
        cin.get();
        return -1;
    }
    
    Rect roi(x, y, width, height);
    Mat cropped = image(roi);
    
    namedWindow("Original", WINDOW_NORMAL);
    namedWindow("Cropped", WINDOW_NORMAL);
    imshow("Original", image);
    imshow("Cropped", cropped);
    
    cout << "Окна должны быть открыты. Нажми любую клавишу для выхода..." << endl;
    waitKey(0);
    destroyAllWindows();
    
    return 0;
}
