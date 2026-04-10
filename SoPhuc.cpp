#include "SoPhuc.h"
#include <cmath>

// Định nghĩa hàm khởi tạo
SoPhuc::SoPhuc(double thuc, double ao) : iThuc(thuc), iAo(ao) {}

// Nhập dữ liệu từ bàn phím
void SoPhuc::Nhap() {
    cout << "Nhap phan thuc: "; cin >> iThuc;
    cout << "Nhap phan ao: "; cin >> iAo;
}

// Xuất số phức định dạng: a + bi hoặc a - bi
void SoPhuc::Xuat() const {
    if (iAo >= 0)
        cout << iThuc << " + " << iAo << "i";
    else
        // Nếu ảo âm, dùng abs() để lấy giá trị tuyệt đối giúp hiển thị dấu "-" đẹp hơn
        cout << iThuc << " - " << abs(iAo) << "i";
    cout << endl;
}

// Cộng: (a + c) + (b + d)i
SoPhuc SoPhuc::Tong(SoPhuc b) {
    return SoPhuc(iThuc + b.iThuc, iAo + b.iAo);
}

// Trừ: (a - c) + (b - d)i
SoPhuc SoPhuc::Hieu(SoPhuc b) {
    return SoPhuc(iThuc - b.iThuc, iAo - b.iAo);
}

// Nhân: (ac - bd) + (ad + bc)i
SoPhuc SoPhuc::Tich(SoPhuc b) {
    double thuc = iThuc * b.iThuc - iAo * b.iAo;
    double ao = iThuc * b.iAo + iAo * b.iThuc;
    return SoPhuc(thuc, ao);
}

// Chia: Nhân cả tử và mẫu với số phức liên hợp của mẫu
SoPhuc SoPhuc::Thuong(SoPhuc b) {
    // Tính mẫu số: c^2 + d^2
    double mau = b.iThuc * b.iThuc + b.iAo * b.iAo;

    // Kiểm tra trường hợp chia cho 0
    if (mau == 0) {
        cout << "Loi: Mau so bang 0, khong the chia!" << endl;
        return SoPhuc(0, 0);
    }

    // Công thức phần thực và ảo sau khi thu gọn
    double thuc = (iThuc * b.iThuc + iAo * b.iAo) / mau;
    double ao = (iAo * b.iThuc - iThuc * b.iAo) / mau;
    return SoPhuc(thuc, ao);
}
