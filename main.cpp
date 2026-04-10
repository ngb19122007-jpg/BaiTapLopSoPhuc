
#include "SoPhuc.h"

int main() {
    // Khai báo các đối tượng số phức
    SoPhuc sp1, sp2, kq;

    // Nhập dữ liệu đầu vào
    cout << "--- Nhap so phuc thu nhat ---" << endl;
    sp1.Nhap();
    cout << "--- Nhap so phuc thu hai ---" << endl;
    sp2.Nhap();

    cout << "\n===== KET QUA KIEM THU =====" << endl;

    // Kiểm thử phép Cộng
    cout << "Tong: ";
    kq = sp1.Tong(sp2);
    kq.Xuat();

    // Kiểm thử phép Trừ
    cout << "Hieu: ";
    kq = sp1.Hieu(sp2);
    kq.Xuat();

    // Kiểm thử phép Nhân
    cout << "Tich: ";
    kq = sp1.Tich(sp2);
    kq.Xuat();

    // Kiểm thử phép Chia
    cout << "Thuong: ";
    kq = sp1.Thuong(sp2);
    kq.Xuat();

    return 0;
}
