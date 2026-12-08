#include "canho.h"
#include "hamphu.h"
#include "cudan.h"

bool KiemTraRongDanhSachCanHo(CanHoPtr& danhsachcanho) {
	return danhsachcanho == NULL;
}

void KhoiTaoDanhSachCanHo(CanHoPtr& danhsachcanho) {
	danhsachcanho = NULL;
}

CanHoPtr KhoiTaoCanHo(CanHo& canhomoi) {
	CanHoPtr p = new CanHo;
	GanChuoi(p->tencanho, canhomoi.tencanho, MAX_TENCANHO);
	GanChuoi(p->loaicanho, canhomoi.loaicanho, MAX_LOAICANHO);
	p->tang = canhomoi.tang;
	GanChuoi(p->trangthai, canhomoi.trangthai, MAX_TRANGTHAI);
	p->danhsachcudan = NULL;
	p->danhsachhoadon = NULL;
	p->link = NULL;
	return p;
}

CanHo NhapCanHo() {
	CanHo canhomoi;
	char chuoi[100];
	NhapChuoi("\t(?) Nhap ten can ho: ", chuoi, 3);
	GanChuoi(canhomoi.tencanho, chuoi, MAX_TENCANHO);
	if (canhomoi.tencanho[0] == '\0') {
		return canhomoi;
	}
	NhapChuoi("\t(?) Nhap loai can ho: ", chuoi, 3);
	GanChuoi(canhomoi.loaicanho, chuoi, MAX_LOAICANHO);
	canhomoi.tang = NhapSo("\t(?) Nhap tang: ", 3);
	GanChuoi(canhomoi.trangthai, "Trong", MAX_TRANGTHAI);
	canhomoi.link = NULL;
	return canhomoi;
}

void ThemCuoiDanhSachCanHo(CanHoPtr& danhsachcanho, CanHoPtr canhomoi) {
	if (KiemTraRongDanhSachCanHo(danhsachcanho)) {
		danhsachcanho = canhomoi;
		return;
	}
	CanHoPtr p = danhsachcanho;
	while (p->link != NULL) {
		p = p->link;
	}
	p->link = canhomoi;
}

CanHoPtr TimTheoTenCanHo(CanHoPtr& danhsachcanho, const char tencanho[]) {
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		if (SoSanhChuoi(p->tencanho, tencanho)) {
			return p;
		}
		p = p->link;
	}
	return NULL;
}

bool XoaCanHo(CanHoPtr& danhsachcanho, char tencanho[]) {
	if (KiemTraRongDanhSachCanHo(danhsachcanho)) {
		cout << "\t(Chua co can ho)" << endl;
		return false;
	}
	CanHoPtr truoc = NULL;
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		if (SoSanhChuoi(p->tencanho, tencanho)) {
			if (truoc == NULL) {
				danhsachcanho = p->link;
			}
			else {
				truoc->link = p->link;
			}
			delete p;
			return true;
		}
		truoc = p;
		p = p->link;
	}
	return false;
}

bool SuaCanHo(CanHoPtr& danhsachcanho, char tencanho[]) {
	CanHoPtr p = TimTheoTenCanHo(danhsachcanho, tencanho);
	if (p == NULL) {
		return false;
	}
	char tentam[MAX_TENCANHO];
	char loaitam[MAX_LOAICANHO];
	int tangtam = p->tang;
	char chuoi[100];
	GanChuoi(tentam, p->tencanho, MAX_TENCANHO);
	GanChuoi(loaitam, p->loaicanho, MAX_LOAICANHO);
	cout << "\t(?) Nhap ten can ho moi (Enter de giu nguyen): ";
	cin.getline(chuoi, 100);
	if (chuoi[0] != '\0') {
		GanChuoi(tentam, chuoi, MAX_TENCANHO);
		CanHoPtr canhotrung = TimTheoTenCanHo(danhsachcanho, tentam);
		if (canhotrung != NULL && canhotrung != p) {
			cout << "\t[!] Ten can ho da ton tai" << endl;
			return false;
		}
	}
	cout << "\t(?) Nhap loai can ho moi (Enter de giu nguyen): ";
	cin.getline(chuoi, 100);
	if (chuoi[0] != '\0') {
		GanChuoi(loaitam, chuoi, MAX_LOAICANHO);
	}
	cout << "\t(?) Nhap tang moi (Enter de giu nguyen): ";
	cin.getline(chuoi, 100);
	if (chuoi[0] != '\0' && !ChuyenThanhSo(chuoi, tangtam)) {
		cout << "\t[!] Tang phai la so nguyen" << endl;
		return false;
	}
	GanChuoi(p->tencanho, tentam, MAX_TENCANHO);
	GanChuoi(p->loaicanho, loaitam, MAX_LOAICANHO);
	p->tang = tangtam;
	return true;
}

CuDanPtr LayChuHo(CuDanPtr danhsachcudan) {
	CuDanPtr p = danhsachcudan;
	while (p != NULL) {
		if (p->lachuho) {
			return p;
		}
		p = p->link;
	}
	return NULL;
}

void InTieuDeCanHo() {
	cout << left
		<< setw(12) << "Can ho"
		<< setw(15) << "Loai can ho"
		<< setw(8) << "Tang"
		<< setw(12) << "Trang thai" << endl;
}

void XuatDongCanHo(CanHoPtr canho) {
	cout << left
		<< setw(12) << canho->tencanho
		<< setw(15) << canho->loaicanho
		<< setw(8) << canho->tang
		<< setw(12) << canho->trangthai << endl;
}

void XuatDanhSachCanHo(CanHoPtr danhsachcanho) {
	if (KiemTraRongDanhSachCanHo(danhsachcanho)) {
		cout << "\t(Chua co can ho)" << endl;
		return;
	}
	InTieuDeCanHo();
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		XuatDongCanHo(p);
		p = p->link;
	}
	cout << endl;
}

void XuatChiTietMotCanHo(CanHoPtr canho) {
	cout << "Can ho: " << canho->tencanho << endl;
	cout << "Tang: " << canho->tang << endl;
	cout << "Trang thai: " << canho->trangthai << endl;
	CuDanPtr chuho = LayChuHo(canho->danhsachcudan);
	if (chuho == NULL) {
		return;
	}
	cout << "Chu ho" << endl;
	cout << "\tTen: " << chuho->hoten << " | CCCD: " << chuho->cccd << " | SDT" << chuho->sodienthoai << endl;
	cout << "Thanh vien" << endl;
	CuDanPtr p = canho->danhsachcudan;
	bool cothanhvien = false;
	while (p != NULL) {
		if (p != chuho) {
			cothanhvien = true;
			cout << "\tTen: " << p->hoten << " | CCCD: " << p->cccd << " | SDT" << p->sodienthoai << endl;
		}
		p = p->link;
	}
	if (!cothanhvien) {
		cout << "\t(Khong co)" << endl;
	}
}

void XuatChiTietDanhSachCanHo(CanHoPtr danhsachcanho) {
	if (KiemTraRongDanhSachCanHo(danhsachcanho)) {
		cout << "\t(Chua co can ho)" << endl;
		return;
	}
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		XuatChiTietMotCanHo(p);
		cout << "\n\n";
		p = p->link;
	}
}

void ThemCuDanVaoCanHo(CanHoPtr danhsachcanho, CanHoPtr canho, int soluong) {
	if (canho == NULL) {
		cout << "\t[!] Khong tim thay can ho !" << endl;
		return;
	}
	if (soluong <= 0) {
		cout << "\t[!] So luong cu dan phai lon hon 0 !" << endl;
		return;
	}
	NhapDanhSachCuDan(danhsachcanho, canho->danhsachcudan, soluong);
	if (canho->danhsachcudan != NULL) {
		GanChuoi(canho->trangthai, "Dang thue", MAX_TRANGTHAI);
	}
}

bool ChuyenCuDan(CanHoPtr& danhsachcanho, char tencancu[], char tencanmoi[]) {
	CanHoPtr cancu = TimTheoTenCanHo(danhsachcanho, tencancu);
	CanHoPtr canmoi = TimTheoTenCanHo(danhsachcanho, tencanmoi);
	if (cancu == NULL || canmoi == NULL || cancu == canmoi) {
		return false;
	}
	if (cancu->danhsachcudan == NULL) {
		cout << "\t[!] Can ho nay chua co cu dan de chuyen" << endl;
		return false;
	}
	CuDanPtr chuhonguon = LayChuHo(cancu->danhsachcudan);
	CuDanPtr chuhodich = LayChuHo(canmoi->danhsachcudan);
	if (canmoi->danhsachcudan != NULL) {
		cout << "\t[01] Gop cu dan vao can ho: " << canmoi->tencanho << endl;
		cout << "\t[02] Khong gop" << endl;
		cout << "\t[03] Quay lai" << endl;
		int luachon = NhapSo("\t(?) Chon: ", 1);
		if (luachon == 2) {
			cout << "\t[*] Khong thuc hien chuyen cu dan" << endl;
			return false;
		}
		else if (luachon == 3) {
			cout << "\t[*] Da chon quay lai, khong thay doi du lieu" << endl;
			return false;
		}
		else if (luachon != 1) {
			cout << "\t[!] Lua chon khong hop le" << endl;
			return false;
		}
		if (chuhonguon != NULL && chuhodich != NULL) {
			cout << "\tCan ho dang co hai chu ho sau khi gop" << endl;
			cout << "\t[01] Giu chu ho tu can ho cu: " << chuhonguon->hoten << endl;
			cout << "\t[02] Giu chu ho tu can ho moi: " << chuhodich->hoten << endl;
			cout << "\t[03] Quay lai" << endl;
			int luachonchuho = NhapSo("\t(?) Chon chu ho: ", 1);
			if (luachonchuho == 1) {
				chuhodich->lachuho = false;
			}
			else if (luachonchuho == 2) {
				chuhonguon->lachuho = false;
			}
			else if (luachonchuho == 3) {
				cout << "\t[*] Da chon quay lai, khong thay doi du lieu" << endl;
				return false;
			}
			else {
				cout << "\t[!] Lua chon khong hop le" << endl;
				return false;
			}
		}
	}
	if (canmoi->danhsachcudan == NULL) {
		canmoi->danhsachcudan = cancu->danhsachcudan;
	}
	else {
		CuDanPtr cuoids = canmoi->danhsachcudan;
		while (cuoids->link != NULL) {
			cuoids = cuoids->link;
		}
		cuoids->link = cancu->danhsachcudan;
	}
	cancu->danhsachcudan = NULL;
	GanChuoi(canmoi->trangthai, "Dang thue", MAX_TRANGTHAI);
	GanChuoi(cancu->trangthai, "Trong", MAX_TRANGTHAI);
	return true;
}

CanHoPtr TimTheoCCCDChuHo(CanHoPtr& danhsachcanho, char cccd[]) {
	CanHoPtr p = danhsachcanho;
	while (p != NULL) {
		CuDanPtr chuho = LayChuHo(p->danhsachcudan);
		if (chuho != NULL && SoSanhChuoi(chuho->cccd, cccd)) {
			return p;
		}
		p = p->link;
	}
	return NULL;
}

void LocTheoTang(CanHoPtr& danhsachcanho, int tang) {
	CanHoPtr p = danhsachcanho;
	bool timthay = false;
	while (p != NULL) {
		if (p->tang == tang) {
			timthay = true;
			XuatDongCanHo(p);
		}
		p = p->link;
	}
	if (!timthay) {
		cout << "[!] Khong tim thay can ho nao hop le" << endl;
	}
}

void LocTheoTrangThai(CanHoPtr& danhsachcanho, char trangthai[]) {
	CanHoPtr p = danhsachcanho;
	bool timthay = false;
	while (p != NULL) {
		if (SoSanhChuoi(p->trangthai, trangthai)) {
			timthay = true;
			XuatDongCanHo(p);
		}
		p = p->link;
	}
	if (!timthay) {
		cout << "[!] Khong tim thay can ho nao hop le" << endl;
	}
}

void LocTheoLoaiPhong(CanHoPtr& danhsachcanho, char loaiphong[]) {
	CanHoPtr p = danhsachcanho;
	bool timthay = false;
	while (p != NULL) {
		if (SoSanhChuoi(p->loaicanho, loaiphong)) {
			timthay = true;
			XuatDongCanHo(p);
		}
		p = p->link;
	}
	if (!timthay) {
		cout << "[!] Khong tim thay can ho nao hop le" << endl;
	}
}

void SapXepTenCanHo(CanHoPtr& danhsachcanho) {
	CanHoPtr i = danhsachcanho->link;
	while (i != NULL) {
		CanHoPtr j = danhsachcanho;
		while (j != i) {
			if (j->tencanho > i->tencanho) {
				swap(j->tencanho, i->tencanho);
				swap(j->tang, i->tang);
				swap(j->trangthai, i->trangthai);
				swap(j->danhsachcudan, i->danhsachcudan);
				swap(j->danhsachhoadon, i->danhsachhoadon);
			}
			j = j->link;
		}
		i = i->link;
	}
}

CuDanPtr TraVeDanhSachCuDan(CanHoPtr& canho) {
	if (KiemTraRongDanhSachCanHo(canho)) {
		return NULL;
	}
	return canho->danhsachcudan;
}