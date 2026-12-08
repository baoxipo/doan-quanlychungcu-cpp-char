#include "saoluuvanapdulieu.h"

void TaoThuMuc(const char tenthumuc[]) {
	create_directories(tenthumuc);
}

void TaoDuongDan(char ketqua[], int kichthuoc, const char thumuc[], const char tenfile[]) {
	GanChuoi(ketqua, thumuc, kichthuoc);
	strcat(ketqua, "/");
	strcat(ketqua, tenfile);
}

bool LuuDuLieu(CanHoPtr& danhsachcanho) {
	char duongdan[300];
	char thumuccanho[300];
	TaoThuMuc(Thumucgoc);
	TaoDuongDan(duongdan, 300, Thumucgoc, "danhsach.txt");
	ofstream filedanhsach(duongdan);
	if (!filedanhsach) {
		return false;
	}
	int socanho = 0;
	CanHoPtr canho = danhsachcanho;
	while (canho != NULL) {
		socanho++;
		canho = canho->link;
	}
	filedanhsach << socanho << endl;
	canho = danhsachcanho;
	while (canho != NULL) {
		filedanhsach << canho->tencanho << endl;
		canho = canho->link;
	}
	filedanhsach.close();
	canho = danhsachcanho;
	while (canho != NULL) {
		TaoDuongDan(thumuccanho, 300, Thumucgoc, canho->tencanho);
		TaoThuMuc(thumuccanho);
		TaoDuongDan(duongdan, 300, thumuccanho, "canho.txt");
		ofstream filecanho(duongdan);
		if (!filecanho) {
			return false;
		}
		filecanho << canho->tencanho << endl;
		filecanho << canho->loaicanho << endl;
		filecanho << canho->tang << endl;
		filecanho << canho->trangthai << endl;
		filecanho.close();
		TaoDuongDan(duongdan, 300, thumuccanho, "cudan.txt");
		ofstream filecudan(duongdan);
		if (!filecudan) {
			return false;
		}
		int socudan = 0;
		CuDanPtr cudan = canho->danhsachcudan;
		while (cudan != NULL) {
			socudan++;
			cudan = cudan->link;
		}
		filecudan << socudan << endl;
		cudan = canho->danhsachcudan;
		while (cudan != NULL) {
			filecudan << cudan->hoten << endl;
			filecudan << cudan->cccd << endl;
			filecudan << cudan->sodienthoai << endl;
			filecudan << cudan->lachuho << endl;
			cudan = cudan->link;
		}
		filecudan.close();
		TaoDuongDan(duongdan, 300, thumuccanho, "hoadon.txt");
		ofstream filehoadon(duongdan);
		if (!filehoadon) {
			return false;
		}
		filehoadon << fixed << setprecision(0);
		int sohoadon = 0;
		HoaDonPtr hoadon = canho->danhsachhoadon;
		while (hoadon != NULL) {
			sohoadon++;
			hoadon = hoadon->link;
		}
		filehoadon << sohoadon << endl;
		hoadon = canho->danhsachhoadon;
		while (hoadon != NULL) {
			filehoadon << hoadon->thang << endl;
			filehoadon << hoadon->nam << endl;
			filehoadon << hoadon->sokwhdien << endl;
			filehoadon << hoadon->somkhoinuoc << endl;
			filehoadon << hoadon->tienquanly << endl;
			filehoadon << hoadon->tiendien << endl;
			filehoadon << hoadon->tiennuoc << endl;
			filehoadon << hoadon->tienguixe << endl;
			filehoadon << hoadon->tongtien << endl;
			filehoadon << hoadon->dadongtien << endl;
			filehoadon << hoadon->ngaydongtien << endl;
			hoadon = hoadon->link;
		}
		filehoadon.close();
		canho = canho->link;
	}
	return true;
}

bool NapDuLieu(CanHoPtr& danhsachcanho) {
	char duongdan[300];
	char thumuccanho[300];
	char chuoi[100];
	TaoDuongDan(duongdan, 300, Thumucgoc, "danhsach.txt");
	ifstream filedanhsach(duongdan);
	if (!filedanhsach) {
		danhsachcanho = NULL;
		return true;
	}
	CanHoPtr danhsachmoi = NULL;
	int socanho;
	filedanhsach >> socanho;
	filedanhsach.ignore();
	for (int i = 0; i < socanho; i++) {
		char tenthumuc[100];
		filedanhsach.getline(tenthumuc, 100);
		TaoDuongDan(thumuccanho, 300, Thumucgoc, tenthumuc);
		TaoDuongDan(duongdan, 300, thumuccanho, "canho.txt");
		ifstream filecanho(duongdan);
		CanHo canhomoi;
		char tencanho[100];
		char loaicanho[100];
		char trangthai[100];
		int tang;
		filecanho.getline(tencanho, 100);
		filecanho.getline(loaicanho, 100);
		filecanho >> tang;
		filecanho.ignore();
		filecanho.getline(trangthai, 100);
		GanChuoi(canhomoi.tencanho, tencanho, MAX_TENCANHO);
		GanChuoi(canhomoi.loaicanho, loaicanho, MAX_LOAICANHO);
		canhomoi.tang = tang;
		GanChuoi(canhomoi.trangthai, trangthai, MAX_TRANGTHAI);
		canhomoi.danhsachcudan = NULL;
		canhomoi.danhsachhoadon = NULL;
		canhomoi.link = NULL;
		CanHoPtr canhoptr = KhoiTaoCanHo(canhomoi);
		ThemCuoiDanhSachCanHo(danhsachmoi, canhoptr);
		TaoDuongDan(duongdan, 300, thumuccanho, "cudan.txt");
		ifstream filecudan(duongdan);
		int socudan;
		filecudan >> socudan;
		filecudan.ignore();
		for (int j = 0; j < socudan; j++) {
			CuDan cudanmoi;
			char hoten[100];
			char cccd[100];
			char sodienthoai[100];
			bool lachuho;
			filecudan.getline(hoten, 100);
			filecudan.getline(cccd, 100);
			filecudan.getline(sodienthoai, 100);
			filecudan >> lachuho;
			filecudan.ignore();
			GanChuoi(cudanmoi.hoten, hoten, 30);
			GanChuoi(cudanmoi.cccd, cccd, 20);
			GanChuoi(cudanmoi.sodienthoai, sodienthoai, 20);
			cudanmoi.lachuho = lachuho;
			cudanmoi.link = NULL;
			CuDanPtr cudanmoiptr = KhoiTaoCuDan(cudanmoi);
			ThemCuoiDanhSachCuDan(canhoptr->danhsachcudan, cudanmoiptr);
		}
		TaoDuongDan(duongdan, 300, thumuccanho, "hoadon.txt");
		ifstream filehoadon(duongdan);
		int sohoadon;
		filehoadon >> sohoadon;
		filehoadon.ignore();
		for (int k = 0; k < sohoadon; k++) {
			HoaDon hoadonmoi;
			int thang, nam;
			double sokwhdien, somkhoinuoc, tienquanly, tiendien, tiennuoc, tienguixe, tongtien;
			bool dadongtien;
			char ngaydongtien[100];
			filehoadon >> thang;
			filehoadon >> nam;
			filehoadon >> sokwhdien;
			filehoadon >> somkhoinuoc;
			filehoadon >> tienquanly;
			filehoadon >> tiendien;
			filehoadon >> tiennuoc;
			filehoadon >> tienguixe;
			filehoadon >> tongtien;
			filehoadon >> dadongtien;
			filehoadon.ignore();
			filehoadon.getline(ngaydongtien, 100);
			hoadonmoi.thang = thang;
			hoadonmoi.nam = nam;
			hoadonmoi.sokwhdien = sokwhdien;
			hoadonmoi.somkhoinuoc = somkhoinuoc;
			hoadonmoi.tienquanly = tienquanly;
			hoadonmoi.tiendien = tiendien;
			hoadonmoi.tiennuoc = tiennuoc;
			hoadonmoi.tienguixe = tienguixe;
			hoadonmoi.tongtien = tongtien;
			hoadonmoi.dadongtien = dadongtien;
			GanChuoi(hoadonmoi.ngaydongtien, ngaydongtien, 20);
			hoadonmoi.link = NULL;
			HoaDonPtr hoadonmoiptr = KhoiTaoHoaDon(hoadonmoi);
			ThemCuoiDanhSachHoaDon(canhoptr->danhsachhoadon, hoadonmoiptr);
		}
	}
	danhsachcanho = danhsachmoi;
	return true;
}