#pragma once

#include "thuvienchung.h"
#include "cudan.h"
#include "hoadon.h"

const int MAX_TENCANHO = 10;
const int MAX_LOAICANHO = 10;
const int MAX_TRANGTHAI = 15;

struct CanHo {
    char tencanho[MAX_TENCANHO];
    char loaicanho[MAX_LOAICANHO];
    int tang;
    char trangthai[MAX_TRANGTHAI];
    CuDanPtr danhsachcudan;
    HoaDonPtr danhsachhoadon;
    CanHo* link;
};

typedef CanHo* CanHoPtr;

bool KiemTraRongDanhSachCanHo(CanHoPtr& danhsachcanho);
void KhoiTaoDanhSachCanHo(CanHoPtr& danhsachcanho);
CanHoPtr KhoiTaoCanHo(CanHo& canhomoi);
CanHo NhapCanHo();
void ThemCuoiDanhSachCanHo(CanHoPtr& danhsachcanho, CanHoPtr canhomoi);
CanHoPtr TimTheoTenCanHo(CanHoPtr& danhsachcanho, const char tencanho[]);
bool XoaCanHo(CanHoPtr& danhsachcanho, char tencanho[]);
bool SuaCanHo(CanHoPtr& danhsachcanho, char tencanho[]);
CuDanPtr LayChuHo(CuDanPtr danhsachcudan);
void InTieuDeCanHo();
void XuatDongCanHo(CanHoPtr canho);
void XuatDanhSachCanHo(CanHoPtr danhsachcanho);
void XuatChiTietMotCanHo(CanHoPtr canho);
void XuatChiTietDanhSachCanHo(CanHoPtr danhsachcanho);

void ThemCuDanVaoCanHo(CanHoPtr danhsachcanho, CanHoPtr canho, int soluong);
bool ChuyenCuDan(CanHoPtr& danhsachcanho, char tencancu[], char tencanmoi[]);
CanHoPtr TimTheoCCCDChuHo(CanHoPtr& danhsachcanho, char cccd[]);

void LocTheoTang(CanHoPtr& danhsachcanho, int tang);
void LocTheoTrangThai(CanHoPtr& danhsachcanho, char trangthai[]);
void LocTheoLoaiPhong(CanHoPtr& danhsachcanho, char loaiphong[]);

void SapXepTenCanHo(CanHoPtr& danhsachcanho);

CuDanPtr TraVeDanhSachCuDan(CanHoPtr& canho);