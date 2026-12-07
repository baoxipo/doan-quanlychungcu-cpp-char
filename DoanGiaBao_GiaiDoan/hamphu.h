#pragma once

#include "thuvienchung.h"

void GanChuoi(char dich[], const char nguon[], int kichthuoc);
void NoiChuoi(char chuoi1[], char chuoi2[]);
bool SoSanhChuoi(const char chuoi1[], const char chuoi2[]);
int NhapSo(const char loinhac[], int solanthu);
bool ChuyenThanhSo(char chuoi[], int& so);
void NhapChuoi(const char loinhac[], char ketqua[], int solanthu);
void LayThoiGianHienTai(char ketqua[]);
int RandomSo(int a, int b);
int LayThangHienTai();
int LayNamHienTai();
void DungChuongTrinh();
void XoaManHinh();
