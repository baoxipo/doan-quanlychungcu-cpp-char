#pragma once

#include "thuvienchung.h"
#include "hamphu.h"

struct CanHo;
typedef CanHo* CanHoPtr;

const int MAX_HOTEN = 50;
const int MAX_CCCD = 13;
const int MAX_SDT = 12;

struct CuDan {
    char hoten[MAX_HOTEN];
    char cccd[MAX_CCCD];
    char sodienthoai[MAX_SDT];
    bool lachuho;
    CuDan* link;
};

typedef CuDan* CuDanPtr;

bool KiemTraRongDanhSachCuDan(CuDanPtr& danhsachcudan);
void KhoiTaoDanhSachCuDan(CuDanPtr& danhsachcudan);
CuDanPtr KhoiTaoCuDan(CuDan& cudanmoi);
CuDan NhapCuDan(CanHoPtr danhsachcanho);
void NhapDanhSachCuDan(CanHoPtr danhsachcanho, CuDanPtr& danhsachcudan, int soluong);
void ThemCuoiDanhSachCuDan(CuDanPtr& danhsachcudan, CuDanPtr cudanmoi);
void XuatDanhSachCuDan(CuDanPtr danhsachcudan);
CuDanPtr TimTheoCCCD(CuDanPtr& danhsachcudan, char cccd[]);
CuDanPtr TimTheoChuHo(CuDanPtr& danhsachcudan, char tenchuho[]);
CuDanPtr TachCuDan(CuDanPtr& danhsachcudan, char cccd[]);
bool XoaCuDan(CuDanPtr& danhsachcudan, char cccd[]);