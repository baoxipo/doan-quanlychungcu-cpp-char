#include "thongke.h"

void ThongKeCanHo(CanHoPtr& danhsachcanho) {
	int socanthuong = 0;
	int socanvip = 0;
	int socantrong = 0;
	int socanthuongdangthue = 0;
	int socanvipdangthue = 0;
	int tongsocan = 0;
	CanHoPtr p = danhsachcanho;
	while(p != NULL){
		if (SoSanhChuoi(p->loaicanho, "thuong")) {
			socanthuong++;
			if (SoSanhChuoi(p->trangthai, "Dang thue")) {
				socanthuongdangthue++;
			}
			else {
				socantrong++;
			}
		}
		else if (SoSanhChuoi(p->loaicanho, "vip")) {
			socanvip++;
			if (SoSanhChuoi(p->trangthai, "Dang thue")) {
				socanvipdangthue++;
			}
			else {
				socantrong++;
			}
		}
		tongsocan++;
		p = p->link;
	}
	cout << "\tTong so can: " << tongsocan << endl;
	cout << "\t  - So can thuong: " << socanthuong << endl;
	cout << "\t  - So can vip: " << socanvip << endl;
	cout << "\t  - So can thuong duoc thue: " << socanthuongdangthue << endl;
	cout << "\t  - So can vip duoc thue: " << socanvipdangthue << endl;
	cout << "\t  - So can trong: " << socantrong << endl;
}

void ThongKeDoanhThu(CanHoPtr& danhsachcanho) {
	int tongtienhoadon = 0;
	int tongtiendathu = 0;
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		HoaDonPtr hoadon = p->danhsachhoadon;
		while (hoadon != NULL) {
			tongtienhoadon += hoadon->tongtien;
			if (hoadon->dadongtien) {
				tongtiendathu += hoadon->tongtien;
			}
			hoadon = hoadon->link;
		}
		p = p->link;
	}
	int tongtienchuathu = tongtienhoadon - tongtiendathu;
	cout << "\tTong tien hoa don: " << tongtienhoadon << " (VND)" << endl;
	cout << "\tTong tien hoa don da thu: " << tongtiendathu << " (VND)" << endl;
	cout << "\tTong tien hoa don con no: " << tongtienchuathu << " (VND)" << endl;
}