#ifndef SOPHUC_H
#define SOPHUC_H

#include <iostream>
using namespace std;

  //Lớp đại diện cho đối tượng Số Phức
  //Bao gồm các phép toán cơ bản: cộng, trừ, nhân, chia

class SoPhuc {
private:
    double iThuc; // Lưu trữ giá trị phần thực
    double iAo;   // Lưu trữ giá trị phần ảo

public:
    // Hàm khởi tạo với giá trị mặc định là 0
    SoPhuc(double thuc = 0, double ao = 0);

    // Các phương thức nhập/xuất dữ liệu
    void Nhap();
    void Xuat() const;

    // Các phương thức thực hiện phép toán (trả về một đối tượng SoPhuc mới)
    SoPhuc Tong(SoPhuc b);
    SoPhuc Hieu(SoPhuc b);
    SoPhuc Tich(SoPhuc b);
    SoPhuc Thuong(SoPhuc b);
};

#endif
