#include "intrin.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetMonitorInfoW(void*, void*);
struct tagMONITORINFO;
struct Object_1436ECA00_1;
struct tagMONITORINFO
{
    int cbSize;                             // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x14];
};
struct Object_1436ECA00_1
{
    void* p00;                              // 0x00
};


void Rect_1436FBA50(void*, void*, void*);   // 0x00000001436FBA50
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

struct R_Vec_1436F0A00
{
    R_Vec_1436F0A00(float, float);          // 0x0000000140539270
    void* v;
};
// 0x00000001436ECA00
void* sub_00000001436ECA00(void* pArg1, void* pArg2)
{
    tagMONITORINFO info;
    info.cbSize = 40;
    __stosb((unsigned char*)(&info.n04), 0, 36);
    GetMonitorInfoW(sub_00000001436FEB50(pArg1), &info);

    void* pLocal2 = ((Object_1436ECA00_1*)&(const R_Vec_1436F0A00&)R_Vec_1436F0A00{ (float)info.n04, (float)info.n08 })->p00;

    void* pLocal4 = ((Object_1436ECA00_1*)&(const R_Vec_1436F0A00&)R_Vec_1436F0A00{ (float)info.n0C, (float)info.n10 })->p00;
    Rect_1436FBA50(pArg2, pLocal2, pLocal4);
    return pArg2;
}
