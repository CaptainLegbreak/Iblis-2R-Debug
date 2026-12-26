// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_143725520;
struct Object_143721AE0;
struct Object_143721AE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Interface_143721AE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*);
};
struct Interface_143721AE0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(int);
};

extern char g_00000001482693A4[];   // 0x00000001482693A4
bool sub_000000014371EA20(void*, void*);   // 0x000000014371EA20
void sub_0000000143720620(void*, void*);   // 0x0000000143720620
void sub_0000000143720DA0(void*, void*);   // 0x0000000143720DA0
void sub_0000000143720F30(void*);   // 0x0000000143720F30
void sub_00000001437225E0(void*);   // 0x00000001437225E0
bool sub_00000001437230B0(void*);   // 0x00000001437230B0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437232C0(void*);   // 0x00000001437232C0
void* sub_0000000143723300(void*);   // 0x0000000143723300
void sub_0000000143725520(Object_143725520*, int, void*);   // 0x0000000143725520
void* sub_0000000143725710(void**);   // 0x0000000143725710
void* sub_0000000143725790(void*);   // 0x0000000143725790
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
int sub_0000000145A5FB18(void*);   // 0x0000000145A5FB18

// 0x0000000143721AE0
void* Made_143721AE0(Object_143721AE0* pArg1, int nArg2, unsigned char nArg3)
{
    sub_0000000143720F30(&pArg1->n00);
    pArg1->n08 = -0x55443323;
    pArg1->n0C = nArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143720DA0(pLocal1, 0);
    sub_0000000145A5FB18(sub_0000000143725790(&pArg1->n10));
    if (sub_000000014371EA20(&pArg1->n10, 0))
    {
        sub_0000000143725520((Object_143725520*)pArg1, nArg2, 0);
    }
    else
    {
        void* pLocal2 = sub_0000000143723300(&pArg1->n10);
        sub_00000001437232B0(g_00000001482693A4) == ((Interface_143721AE0*)pLocal2)->vf4(sub_0000000143725710((void**)(&pArg1->n00))) || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h", 0xF9F, 0, L"%ls", (void*)L"impl::error_ok == m_info->GetReference(m_debug_reference.put())") != 1 || (__debugbreak(), 0);
        void* pLocal3 = &pArg1->n10;
        void* pLocal4;
        sub_0000000143720620(pLocal3, &pLocal4);
        if (sub_00000001437230B0(&pLocal4))
        {
            void* pLocal5 = sub_00000001437232C0(&pLocal4);
            sub_00000001437232B0(g_00000001482693A4) == ((Interface_143721AE0_1*)pLocal5)->vf5(0) || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\base.h", 0xFA3, 0, L"%ls", (void*)L"impl::error_ok == info2->CapturePropagationContext(nullptr)") != 1 || (__debugbreak(), 0);
        }
        sub_00000001437225E0(&pLocal4);
    }
    return pArg1;
}
