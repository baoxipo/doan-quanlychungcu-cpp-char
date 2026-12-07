#include "hamphu.h"

void GanChuoi(char ketqua[], const char nguon[], int kichthuoc) {
	int i = 0;
	while (nguon[i] != '\0' && i < kichthuoc - 1) {
		ketqua[i] = nguon[i];
		i++;
	}
	ketqua[i] = '\0';
}

bool SoSanhChuoi(const char chuoi1[], const char chuoi2[]) {
	int i = 0;
	while (chuoi1[i] != '\0' && chuoi2[i] != '\0') {
		if (chuoi1[i] != chuoi2[i]) {
			return false;
		}
		i++;
	}
	return chuoi1[i] == chuoi2[i];
}

void NoiChuoi(char chuoi1[], char chuoi2[]) {
	strcat(chuoi1, chuoi2);
}

int NhapSo(const char loinhac[], int solanthu) {
	char chuoi[100];
	int so;
	for (int lan = 1; lan <= solanthu; lan++) {
		cout << loinhac;
		cin.getline(chuoi, 100);
		if (ChuyenThanhSo(chuoi, so)) {
			return so;
		}
		cout << "\t[!] Vui long nhap so nguyen hop le (" << lan << "/" << solanthu << ")" << endl;
	}
	cout << "\t[!] Da nhap sai " << solanthu << " lan" << endl;
	return -1;
}

bool ChuyenThanhSo(char chuoi[], int& so) {
	int batdau = 0;
	if (chuoi[0] == '-') {
		batdau = 1;
	}
	if (chuoi[batdau] == '\0') {
		return false;
	}
	int ketqua = 0;
	for (int i = batdau; chuoi[i] != '\0'; i++) {
		if (chuoi[i] < '0' || chuoi[i] > '9') {
			return false;
		}
		ketqua = ketqua * 10 + (chuoi[i] - '0');
	}
	so = ketqua;
	if (chuoi[0] == '-') {
		so = -so;
	}
	return true;
}

void NhapChuoi(const char loinhac[], char ketqua[], int solanthu) {
	for (int lanthu = 1; lanthu <= solanthu; lanthu++) {
		cout << loinhac;
		char chuoi[100];
		cin.getline(chuoi, 100);
		if (chuoi[0] != '\0') {
			GanChuoi(ketqua, chuoi, 100);
			return;
		}
		cout << "\t[!] Khong duoc de trong (" << lanthu << "/" << solanthu << ")" << endl;
	}
	ketqua[0] = '\0';
}

void LayThoiGianHienTai(char ketqua[]) {
	time_t baygio = time(0);
	strftime(ketqua, 20, "%H:%M:%S %d/%m/%Y", localtime(&baygio));
}

int RandomSo(int a, int b) {
	srand(time(NULL));
	return rand() % b + a;
}

int LayThangHienTai() {
	time_t baygio = time(0);
	auto thoigian = localtime(&baygio);
	return thoigian->tm_mon + 1;
}

int LayNamHienTai() {
	time_t baygio = time(0);
	auto thoigian = localtime(&baygio);
	return thoigian->tm_year + 1900;
}

void DungChuongTrinh() {
	cout << "\nNhan phim bat ky de tiep tuc ...";
	_getch();
}

void XoaManHinh() {
	system("cls");
}