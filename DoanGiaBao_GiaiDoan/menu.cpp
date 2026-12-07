#include "menu.h"
#include "hamphu.h"
#include "cudan.h"
#include "thongke.h"

void MenuQuanLyChungCu() {
	cout << "MENU QUAN LY CHUNG CU " << "\n\n";
	cout << "[01] Quan ly can ho" << endl;
	cout << "[02] Hien thi danh sach can ho" << endl;
	cout << "[03] Quan ly cu dan" << endl;
	cout << "[04] Hien thi danh sach cu dan" << endl;
	cout << "[05] Chuyen cu dan di" << endl;
	cout << "[06] Tim kiem can ho" << endl;
	cout << "[07] Loc can ho" << endl;
	cout << "[08] Sap xep can ho" << endl;
	cout << "[09] Xem hoa don hang thang" << endl;
	cout << "[10] Thu phi can ho" << endl;
	cout << "[11] Thong ke can ho" << endl;
	cout << "[00] Thoát chương trình" << endl;
}

void XuLyMenu1(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	cout << "[01] Them can ho" << endl;
	cout << "[02] Xoa can ho" << endl;
	cout << "[03] Sua can ho" << endl;
	cout << "[04] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		CanHo canhomoi = NhapCanHo();
		if (canhomoi.tencanho[0] == '\0') {
			return;
		}
		if (TimTheoTenCanHo(danhsachcanho, canhomoi.tencanho) != NULL) {
			cout << "\t[!] Ten can ho da ton tai !" << endl;
		}
		else {
			CanHoPtr canhomoiptr = KhoiTaoCanHo(canhomoi);
			ThemCuoiDanhSachCanHo(danhsachcanho, canhomoiptr);
			cout << "\t[*] Them can ho thanh cong" << endl;
		}
	}
	else if (luachon == 2) {
		char ten[100];
		NhapChuoi("\t[?] Nhap ten can ho can xoa: ", ten, 3);
		if (ten[0] == '\0') {
			return;
		}
		if (XoaCanHo(danhsachcanho, ten)) {
			cout << "\t[*] Xoa thanh cong" << endl;
		}
		else {
			cout << "\t[!] Khong tim thay can ho" << endl;
		}
	}
	else if (luachon == 3) {
		char ten[100];
		NhapChuoi("\t[?] Nhap ten can ho can sua: ", ten, 3);
		if (ten[0] == '\0') {
			return;
		}
		if (SuaCanHo(danhsachcanho, ten)) {
			cout << "\t[*] Sua thanh cong" << endl;
		}
		else {
			cout << "\t[!] Khong tim thay can ho" << endl;
		}
	}
	else if (luachon == 4) {
		cout << "\t[*] Da chon quay ve menu" << endl;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu2(CanHoPtr& danhsachcanho) {
	cout << "Danh sach can ho" << endl;
	XuatDanhSachCanHo(danhsachcanho);
}

void XuLyMenu3(CanHoPtr& danhsachcanho) {
	cout << "[01] Them cu dan" << endl;
	cout << "[02] Xoa cu dan" << endl;
	cout << "[03] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		XuatDanhSachCanHo(danhsachcanho);
		char tencanho[100];
		NhapChuoi("[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0'){
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		int soluong = NhapSo("\t[?] Nhap so luong cu dan can them: ", 1);
		if (soluong < 1) {
			return;
		}
		ThemCuDanVaoCanHo(danhsachcanho, canho, soluong);
	} 
	else if (luachon == 2) {
		XuatDanhSachCanHo(danhsachcanho);
		char tencanho[100];
		NhapChuoi("[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		XuatChiTietMotCanHo(canho);
		char cccd[100];
		NhapChuoi("[?] Nhap cccd cu dan muon xoa: ", cccd, 1);
		if (cccd[0] == '\0') {
			return;
		}
		XoaCuDan(canho->danhsachcudan, cccd);
	}
	else if (luachon == 3) {
		cout << "\t[*] Da chon quay ve menu" << endl;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu4(CanHoPtr& danhsachcanho) {
	XuatChiTietDanhSachCanHo(danhsachcanho);
}

void XuLyMenu5(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	char canhocu[100];
	NhapChuoi("[?] Nhap ten can ho hien tai: ", canhocu, 3);
	if (canhocu[0] == '\0') {
		return;
	}
	char canhomoi[100];
	NhapChuoi("[?] Nhap ten can ho moi: ", canhomoi, 3);
	if (canhomoi[0] == '\0') {
		return;
	}
	if (ChuyenCuDan(danhsachcanho, canhocu, canhomoi)) {
		cout << "\t[*] Chuyen toan bo cu dan sang can ho: " << canhomoi << " thanh cong" << endl;
	}
	else {
		cout << "\t[!] Chuyen that bai (kiem tra lai ten hai can ho)" << endl;
	}
}

void XuLyMenu6(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	cout << "[01] Tim theo ten can ho" << endl;
	cout << "[02] Tim theo CCCD cua chu ho" << endl;
	cout << "[03] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	CanHoPtr kq = NULL;
	if (luachon == 1) {
		char tencanho[10];
		NhapChuoi("\t[?] Nhap ten can ho: ",  tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		kq = TimTheoTenCanHo(danhsachcanho, tencanho);
	}
	else if (luachon == 2) {
		char cccd[15];
		NhapChuoi("\t[?] Nhap CCCD chu ho: ", cccd, 1);
		if (cccd[0] == '\0') {
			return;
		}
		kq = TimTheoCCCDChuHo(danhsachcanho, cccd);
	}
	else if (luachon == 3) {
		cout << "\t[*] Da chon quay ve menu" << endl;
		return;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
		return;
	}
	if (kq != NULL) {
		XuatChiTietMotCanHo(kq);
		///XuatDanhSachCuDan(kq->danhsachcudan);
	}
	else {
		cout << "\t[!] Khong tim thay can ho nao hop le" << endl;
	}
}

void XuLyMenu7(CanHoPtr& danhsachcanho) {
	cout << "[01] Loc can ho theo tang" << endl;
	cout << "[02] Loc theo trang thai (trong / dang thue)" << endl;
	cout << "[03] Loc theo loai (thuong / vip)" << endl;
	cout << "[04] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		int tang = NhapSo("\t[?] Nhap tang: ", 1);
		if (tang == -1) {
			return;
		}
		LocTheoTang(danhsachcanho, tang);
	}
	else if (luachon == 2) {
		cout << "\t[01] Trong" << endl;
		cout << "\t[02] Dang thue" << endl;
		cout << "\t[03] Quay lai" << endl;
		int luachontrangthai = NhapSo("\t[?] Chon trang thai: ", 1);
		if (luachontrangthai == 1) {
			char trangthai[10] = "Trong";
			LocTheoTrangThai(danhsachcanho, trangthai);
		}
		else if (luachontrangthai == 2) {
			char trangthai[10] = "Dang thue";
			LocTheoTrangThai(danhsachcanho, trangthai);
		}
		else if (luachontrangthai == 3) {
			cout << "\t[*] Da chon quay ve menu" << endl;
			return;
		}
		else {
			cout << "\t[!] Lua chon khong hop le !" << endl;
		}
	}
	else if (luachon == 3) {
		cout << "\t[01] Thuong" << endl;
		cout << "\t[02] Vip" << endl;
		cout << "\t[03] Quay lai" << endl;
		int luachonloaiphong = NhapSo("\t[?] Chon loai phong: ", 1);
		if (luachonloaiphong == 1) {
			char loaiphong[10] = "thuong";
			LocTheoLoaiPhong(danhsachcanho, loaiphong);
		} 
		else if (luachonloaiphong == 2) {
			char loaiphong[10] = "vip";
			LocTheoLoaiPhong(danhsachcanho, loaiphong);
		} 
		else if (luachon == 3) {
			cout << "\t[*] Da chon quay ve menu" << endl;
			return;
		} 
		else {
			cout << "\t[!] Lua chon khong hop le !" << endl;
		}
	}
	else if (luachon == 4) {
		cout << "\t[*] Da chon quay ve menu" << endl;
		return;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu8(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	cout << "[01] Sap xep ten can ho xuoi (A1-A9)" << endl;
	cout << "[02] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		SapXepTenCanHo(danhsachcanho);
		cout << "\t[*] Da sap xep xuoi theo ten can ho" << endl;
		XuatDanhSachCanHo(danhsachcanho);
	}
	else if (luachon == 2) {
		cout << "\t[*] Da chon quay ve menu" << endl;
		return;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu9(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	cout << "[01] Xem hoa don thang nay (1 can ho)" << endl;
	cout << "[02] Xem tat ca hoa don (1 can ho)" << endl;
	cout << "[03] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		char tencanho[10];
		NhapChuoi("\t[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		int thang = LayThangHienTai();
		int nam = LayNamHienTai();
		HoaDonPtr hoadon = TimHoaDon(canho->danhsachhoadon, thang, nam);
		if (hoadon != NULL) {
			cout << "\tHoa don thang " << thang << " nam " << nam
				<< " can ho " << canho->tencanho << ":" << endl;
			XuatMotHoaDon(hoadon);
			return;
		}
		if (TraVeDanhSachCuDan(canho) == NULL) {
			cout << "\t[!] Khong the tao hoa don vi can ho khong co cu dan" << endl;
			return;
		}
		cout << "\tChua co hoa don thang " << thang << " nam " << nam << " cho phong " << canho->tencanho << endl;
		cout << "\t[01] Tao hoa don" << endl;
		cout << "\t[02] Quay lai" << endl;
		int luachontao = NhapSo("\t[?] Chon: ", 1);
		if (luachontao == 1) {
			HoaDon hoadonmoi = TaoHoaDonNgauNhien(thang, nam);
			HoaDonPtr hoadonmoiptr = KhoiTaoHoaDon(hoadonmoi);
			ThemCuoiDanhSachHoaDon(canho->danhsachhoadon, hoadonmoiptr);
			cout << "\t[*] Da tao hoa don thang " << thang
				<< " nam " << nam << " cho phong " << canho->tencanho << endl;
			XuatMotHoaDon(hoadonmoiptr);
		}
		else if (luachontao == 2) {
			cout << "\t[*] Khong tao hoa don" << endl;
		}
		else {
			cout << "\t[!] Lua chon khong hop le, quay lai menu" << endl;
		}
	}
	else if (luachon == 2) {
		char tencanho[10];
		NhapChuoi("\t[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		if (canho->danhsachhoadon == NULL) {
			cout << "\t(Can ho " << canho->tencanho << " chua co hoa don)" << endl;
			return;
		}
		cout << "Hoa don can ho " << canho->tencanho << ":" << endl;
		XuatDanhSachHoaDon(canho->danhsachhoadon);
	}
	else if (luachon == 4) {
		cout << "\t[*] Da chon quay ve menu" << endl;
		return;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu10(CanHoPtr& danhsachcanho) {
	XuatDanhSachCanHo(danhsachcanho);
	cout << "[01] Thu phi 1 thang (1 can ho)" << endl;
	cout << "[02] Thu phi tat ca cac thang (1 can ho)" << endl;
	cout << "[03] Quay lai" << endl;
	int luachon = NhapSo("[?] Chon: ", 1);
	if (luachon == 1) {
		char tencanho[10];
		NhapChuoi("\t[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		if (KiemTraDaDongTatCaHoaDon(canho->danhsachhoadon)) {
			cout << "\t[!] Hoa don da duoc thanh toan truoc do" << endl;
			XuatDanhSachHoaDon(canho->danhsachhoadon);
			return;
		}
		XuatDanhSachHoaDon(canho->danhsachhoadon);
		if (KiemTraRongDanhSachHoaDon(canho->danhsachhoadon)) {
			return;
		}
		int thang = NhapSo("\t[?] Nhap thang muon thanh toan: ", 1);
		if (thang == -1) {
			return;
		}
		int nam = NhapSo("\t[?] Nhap nam muon thanh toan: ", 1);
		if (nam == -1) {
			return;
		}
		if (thang < 1 || thang > 12 || nam < 1) {
			cout << "\t[!] Thang hoac nam khong hop le" << endl;
			return;
		}
		HoaDonPtr hoadon = TimHoaDon(canho->danhsachhoadon, thang, nam);
		if (hoadon == NULL) {
			cout << "\t[!] Khong tim thay hoa don" << endl;
		}
		else if (hoadon->dadongtien) {
			cout << "\t[!] Hoa don da duoc thanh toan luc " << hoadon->ngaydongtien << endl;
			XuatMotHoaDon(hoadon);
		}
		else {
			hoadon->dadongtien = true;
			char ngaydongtien[20];
			LayThoiGianHienTai(ngaydongtien);
			GanChuoi(hoadon->ngaydongtien, ngaydongtien, 20);
			cout << "\t[*] Da danh dau thanh toan thang "
				<< thang << " nam " << nam
				<< " luc: " << hoadon->ngaydongtien << endl;
			XuatMotHoaDon(hoadon);
		}
	}
	else if (luachon == 2) {
		char tencanho[10];
		NhapChuoi("\t[?] Nhap ten can ho: ", tencanho, 1);
		if (tencanho[0] == '\0') {
			return;
		}
		CanHoPtr canho = TimTheoTenCanHo(danhsachcanho, tencanho);
		if (canho == NULL) {
			cout << "\t[!] Khong tim thay can ho" << endl;
			return;
		}
		if (KiemTraRongDanhSachHoaDon(canho->danhsachhoadon)) {
			cout << "\t[!] Khong tim thay danh sach hoa don" << endl;
			return;
		}
		HoaDonPtr hoadon = canho->danhsachhoadon;
		char ngaydongtien[20];
		LayThoiGianHienTai(ngaydongtien);
		while (hoadon != NULL) {
			if (!hoadon->dadongtien) {
				hoadon->dadongtien = true;
				GanChuoi(hoadon->ngaydongtien, ngaydongtien, 20);
				cout << "\t[*] Da danh dau thanh toan thang "
					<< hoadon->thang << " nam " << hoadon->nam
					<< " luc: " << hoadon->ngaydongtien << endl;

			}
			hoadon = hoadon->link;
		}
		if (KiemTraDaDongTatCaHoaDon(canho->danhsachhoadon)) {
			cout << "\t[!] Tat ca hoa don da duoc thanh toan truoc do" << endl;
		}
		XuatDanhSachHoaDon(canho->danhsachhoadon);
	}
	else if (luachon == 3) {
		cout << "\t[*] Da chon quay ve menu" << endl;
		return;
	}
	else {
		cout << "\t[!] Lua chon khong hop le !" << endl;
	}
}

void XuLyMenu11(CanHoPtr& danhsachcanho) {
	cout << "* THONG KE CAN HO" << endl;
	ThongKeCanHo(danhsachcanho);
	cout << "* THONG KE DOANH THU" << endl;
	ThongKeDoanhThu(danhsachcanho);
}