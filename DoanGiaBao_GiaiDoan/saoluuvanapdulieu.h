#pragma once

#include "canho.h"
#include "hamphu.h"
#include "thuvienchung.h"

const char Thumucgoc[20] = "dulieuchungcu";

void TaoThuMuc(const char tenthumuc[]);
void TaoDuongDan(char ketqua[], int kichthuoc, const char thumuc[], const char tenfile[]);
bool LuuDuLieu(CanHoPtr& danhsachcanho);
bool NapDuLieu(CanHoPtr& danhsachcanho);