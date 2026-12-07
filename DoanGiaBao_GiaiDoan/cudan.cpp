#include "cudan.h"

bool KiemTraRongDanhSachCuDan(CuDanPtr& danhsachcudan) {
    return danhsachcudan == NULL;
}

void KhoiTaoDanhSachCuDan(CuDanPtr& danhsachcudan) {
    danhsachcudan = NULL;
}

CuDanPtr KhoiTaoCuDan(CuDan& cudanmoi) {
    CuDanPtr p = new CuDan;
    GanChuoi(p->hoten, cudanmoi.hoten, MAX_HOTEN);
    GanChuoi(p->cccd, cudanmoi.cccd, MAX_CCCD);
    GanChuoi(p->sodienthoai, cudanmoi.sodienthoai, MAX_SDT);
    p->lachuho = cudanmoi.lachuho;
    p->link = NULL;
    return p;
}

CuDan NhapCuDan(CanHoPtr danhsachcanho) {
    (void)danhsachcanho;
    CuDan cudanmoi;
    char chuoi[100];
    NhapChuoi("\t\t[?] Nhap ho ten: ", chuoi, 3);
    GanChuoi(cudanmoi.hoten, chuoi, MAX_HOTEN);
    NhapChuoi("\t\t[?] Nhap CCCD: ", chuoi, 3);
    GanChuoi(cudanmoi.cccd, chuoi, MAX_CCCD);
    NhapChuoi("\t\t[?] Nhap so dien thoai: ", chuoi, 3);
    GanChuoi(cudanmoi.sodienthoai, chuoi, MAX_SDT);
    cudanmoi.lachuho = (NhapSo("\t\t[?] La chu ho (1/0): ", 3) == 1);
    cudanmoi.link = NULL;
    return cudanmoi;
}

void NhapDanhSachCuDan(CanHoPtr danhsachcanho, CuDanPtr& danhsachcudan, int soluong) {
    int dadhem = 0;
    while (dadhem < soluong) {
        cout << "\t[?] Nhap cu dan thu " << dadhem + 1 << endl;
        CuDan cudanmoi = NhapCuDan(danhsachcanho);
        if (cudanmoi.hoten[0] == '\0') {
            break;
        }
        CuDanPtr cudanmoiptr = KhoiTaoCuDan(cudanmoi);
        ThemCuoiDanhSachCuDan(danhsachcudan, cudanmoiptr);
        dadhem++;
    }
}

void ThemCuoiDanhSachCuDan(CuDanPtr& danhsachcudan, CuDanPtr cudanmoi) {
    if (KiemTraRongDanhSachCuDan(danhsachcudan)) {
        danhsachcudan = cudanmoi;
        return;
    }
    CuDanPtr p = danhsachcudan;
    while (p->link != NULL) {
        p = p->link;
    }
    p->link = cudanmoi;
}

void XuatDanhSachCuDan(CuDanPtr danhsachcudan) {
    if (KiemTraRongDanhSachCuDan(danhsachcudan)) {
        cout << "(Chua co cu dan)" << endl;
        return;
    }
    CuDanPtr p = danhsachcudan;
    while (p != NULL) {
        if (p->lachuho) {
            cout << "[Chu ho]: ";
        }
        else {
            cout << "[Thanh vien]: ";
        }
        cout << p->hoten << " | " << p->cccd << " | " << p->sodienthoai << endl;
        p = p->link;
    }
}

CuDanPtr TimTheoCCCD(CuDanPtr& danhsachcudan, char cccd[]) {
    CuDanPtr p = danhsachcudan;
    while (p != NULL) {
        if (SoSanhChuoi(p->cccd, cccd)) {
            return p;
        }
        p = p->link;
    }
    return NULL;
}

CuDanPtr TimTheoChuHo(CuDanPtr& danhsachcudan, char tenchuho[]) {
    if (KiemTraRongDanhSachCuDan(danhsachcudan)) {
        cout << "(Chua co cu dan)" << endl;
        return NULL;
    }
    CuDanPtr p = danhsachcudan;
    while (p != NULL) {
        if (SoSanhChuoi(p->hoten, tenchuho) && p->lachuho) {
            return p;
        }
        p = p->link;
    }
    return NULL;
}

CuDanPtr TachCuDan(CuDanPtr& danhsachcudan, char cccd[]) {
    if (KiemTraRongDanhSachCuDan(danhsachcudan)) {
        cout << "(Chua co cu dan)" << endl;
        return NULL;
    }
    CuDanPtr truoc = NULL;
    CuDanPtr p = danhsachcudan;
    while (p != NULL) {
        if (SoSanhChuoi(p->cccd, cccd)) {
            if (truoc == NULL) {
                danhsachcudan = p->link;
            }
            else {
                truoc->link = p->link;
            }
            p->link = NULL;
            return p;
        }
        truoc = p;
        p = p->link;
    }
    return NULL;
}

bool XoaCuDan(CuDanPtr& danhsachcudan, char cccd[]) {
    if (KiemTraRongDanhSachCuDan(danhsachcudan)) {
        cout << "(Chua co cu dan)" << endl;
        return false;
    }
    CuDanPtr p = TachCuDan(danhsachcudan, cccd);
    if (p == NULL) {
        return false;
    }
    delete p;
    return true;
}