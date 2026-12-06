
#include <iostream>
#include <string>
using namespace std;
int main() 
{
    /*
        Input: Ten, dia chi, so dien thoai va chuyen nganh
        Output: Hien thi 4 thong tin, moi thong tin tren mot dong
        Process: Su dung duy nhat mot cau lenh cout va ky tu \n de xuong dong
    */

    // B1: Khai bao va gan gia tri cho cac bien
    string hoTen = "Bui Duc Duy";
    string diaChi = "Ha Noi, Viet Nam";
    string soDienThoai = "0123456789";
    string chuyenNganh = "Cong nghe thong tin";

    // B2: Hien thi tat ca thong tin bang mot cau lenh cout
    cout << "Ho ten: " << hoTen << "\n"
         << "Dia chi: " << diaChi << "\n"
         << "So dien thoai: " << soDienThoai << "\n"
         << "Chuyen nganh: " << chuyenNganh << endl;
    return 0;
}
