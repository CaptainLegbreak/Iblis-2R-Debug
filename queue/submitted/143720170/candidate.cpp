// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1437222F0;
struct Object_143722A90;
struct Object_143725100;
struct Object_143725F90;
struct Object_143720170;
struct Object_143720170_1;
struct Object_143720170
{
    void* p00;                          // 0x00
};
struct Object_143720170_1
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};

void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_0000000142AB7760(void*);   // 0x0000000142AB7760
void sub_0000000143720A70(void*, void*);   // 0x0000000143720A70
void sub_00000001437222C0(void*);   // 0x00000001437222C0
void* sub_00000001437222F0(Object_1437222F0*, int);   // 0x00000001437222F0
void sub_0000000143722A90(Object_143722A90*);   // 0x0000000143722A90
void* sub_0000000143725100(Object_143725100*);   // 0x0000000143725100
void* sub_0000000143725F90(Object_143725F90*, void*);   // 0x0000000143725F90
int sub_0000000143A4480F(int, int, void*, int, void*, int);   // 0x0000000143A4480F
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980

// 0x0000000143720170
void* sub_0000000143720170(void* pArg1, Object_143720170* pArg2)
{
    Object_143720170_1 tLocal1;
    sub_0000000143720A70(&tLocal1, pArg2->p00);
    int nLocal2 = (int)(long long)sub_0000000142AB7760(&tLocal1);
    void* pLocal3 = sub_0000000141126DB0(&tLocal1);
    int nLocal4 = sub_0000000143A4480F(0xFDE9, 0, pLocal3, nLocal2, 0, 0);
    if (!nLocal4)
    {
        __stosb((unsigned char*)pArg1, 0, 8);
        sub_00000001437222C0(pArg1);
        return pArg1;
    }
    sub_00000001437222F0((Object_1437222F0*)(&tLocal1.n10), nLocal4);
    void* pLocal5 = sub_0000000143725100((Object_143725100*)(&tLocal1.n10));
    int nLocal6 = (int)(long long)sub_0000000142AB7760(&tLocal1);
    void* pLocal7;
    nLocal4 == sub_0000000143A4480F(0xFDE9, 0, (pLocal7 = sub_0000000141126DB0(&tLocal1)), nLocal6, pLocal5, nLocal4) || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h", 0xBF7, 0, L"%ls", (void*)L"size == WINRT_MultiByteToWideChar(65001 , 0, view.data(), static_cast<int32_t>(view.size()), result.data(), size)") != 1 || (__debugbreak(), 0);
    sub_0000000143725F90((Object_143725F90*)(&tLocal1.n10), pArg1);
    sub_0000000143722A90((Object_143722A90*)(&tLocal1.n10));
    return pArg1;
}
