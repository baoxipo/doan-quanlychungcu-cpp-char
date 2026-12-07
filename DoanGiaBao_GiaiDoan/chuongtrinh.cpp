#include "menu.h"
#include "hamphu.h"
#include "saoluuvanapdulieu.h"

int main() {
    CanHoPtr danhsachcanho;
    KhoiTaoDanhSachCanHo(danhsachcanho);

    int luachon;
    while (true) {
        if (!NapDuLieu(danhsachcanho)) {
            cout << "[!] Khong nap duoc du lieu tu thu muc dulieuchungcu" << endl;
            DungChuongTrinh();
        }
        XoaManHinh();
        MenuQuanLyChungCu();
        luachon = NhapSo("\n[-] Lua chon: ", 1);
        if (luachon == 0) {
            cout << "Tam biet. Hen gap lai" << endl;
            break;
        }
        else if (luachon == 1) {
            XoaManHinh();
            XuLyMenu1(danhsachcanho);
        }
        else if (luachon == 2) {
            XoaManHinh();
            XuLyMenu2(danhsachcanho);
        }
        else if (luachon == 3) {
            XoaManHinh();
            XuLyMenu3(danhsachcanho);
        }
        else if (luachon == 4) {
            XoaManHinh();
            XuLyMenu4(danhsachcanho);
        }
        else if (luachon == 5) {
            XoaManHinh();
            XuLyMenu5(danhsachcanho);
        }
        else if (luachon == 6) {
            XoaManHinh();
            XuLyMenu6(danhsachcanho);
        } 
        else if (luachon == 7) {
            XoaManHinh();
            XuLyMenu7(danhsachcanho);
        } 
        else if (luachon == 8) {
            XoaManHinh();
            XuLyMenu8(danhsachcanho);
        }
        else if (luachon == 9) {
            XoaManHinh();
            XuLyMenu9(danhsachcanho);
        }
        else if (luachon == 10) {
            XoaManHinh();
            XuLyMenu10(danhsachcanho);
        }
        else if (luachon == 11) {
            XoaManHinh();
            XuLyMenu11(danhsachcanho);
        }
        else {
            cout << "[!] Lua chon khong hop le. Vui long chon lai !" << endl;
        }
        if (luachon != 0 && !LuuDuLieu(danhsachcanho)) {
            cout << "[!] Tu dong luu du lieu that bai" << endl;
        }
        DungChuongTrinh();
    }
    return 0;
}
