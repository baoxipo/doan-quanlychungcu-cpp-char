#pragma once

#include "thuvienchung.h"

const float TIENQUANLYMACDINH = 300000;
const float TIENGUIXEMACDINH = 50000;
const int MAX_NGAYDONGTIEN = 30;
const int MAX_TRANGTHAIHOADON = 20;

struct HoaDon {
    int thang;
    int nam;
    int sokwhdien;
    int somkhoinuoc;
    float tienquanly;
    float tiendien;
    float tiennuoc;
    float tienguixe;
    float tongtien;
    bool dadongtien;
    char ngaydongtien[MAX_NGAYDONGTIEN];
    HoaDon* link;
};

typedef HoaDon* HoaDonPtr;

bool KiemTraRongDanhSachHoaDon(HoaDonPtr& danhsachhoadon);
void KhoiTaoDanhSachHoaDon(HoaDonPtr& danhsachhoadon);
HoaDonPtr KhoiTaoHoaDon(HoaDon& hoadonmoi);
float TinhTienDien(int sokwhdien);
float TinhTienNuoc(int somkhoinuoc);
HoaDon TaoHoaDonNgauNhien(int thang, int nam);
void KhoiTaoDanhSachHoaDonNgauNhien(HoaDonPtr& danhsachhoadon);
void ThemCuoiDanhSachHoaDon(HoaDonPtr& danhsachhoadon, HoaDonPtr hoadonmoi);
HoaDonPtr TimHoaDon(HoaDonPtr& danhsachhoadon, int thang, int nam);
void XuatMotHoaDon(HoaDonPtr hoadon);
void XuatDanhSachHoaDon(HoaDonPtr danhsachhoadon);
bool KiemTraDaDongTatCaHoaDon(HoaDonPtr danhsachhoadon);