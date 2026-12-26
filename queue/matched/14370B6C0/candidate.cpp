// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall GetActiveWindow();
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall ShellExecuteExW(void*);
extern "C" __declspec(dllimport) int __stdcall GetTempPathW(int, void*);
extern "C" __declspec(dllimport) void* __stdcall FindExecutableW(void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall DeleteFileW(void*);
struct Object_14370B6C0;
struct Object_14370B6C0_1;
struct Object_14370B6C0_2;
struct Object_14370B6C0_3;
struct Object_14370B6C0_4;
struct Object_14370B6C0_5;
struct Object_14370B6C0_6;
struct Object_14370B6C0_7;
struct Object_14370B6C0_8;
struct Object_14370B6C0
{
    long long _unk0x00[256];
};
struct Object_14370B6C0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14370B6C0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14370B6C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[6];
};
struct Object_14370B6C0_4
{
    void* _unk0x00[66];
};
struct Object_14370B6C0_5
{
    void* _unk0x00[66];
};
struct Object_14370B6C0_6
{
    void* _unk0x00[66];
};
struct Object_14370B6C0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[6];
};
struct Object_14370B6C0_8
{
    long long _unk0x00[14];
};

int sub_0000000143701610();   // 0x0000000143701610
int sub_0000000143708C80(void*, void*, void*);   // 0x0000000143708C80
void sub_000000014370BC30(void*);   // 0x000000014370BC30
void sub_000000014370BC40(void*, void*, ...);   // 0x000000014370BC40
void* sub_000000014370BCD0(void*, unsigned short);   // 0x000000014370BCD0
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" int fclose(void*);
void* sub_0000000143AE7790(void*, void*);   // 0x0000000143AE7790

struct Frame_14370B6C0_1
{
    Object_14370B6C0_1* pLocal5;
    Object_14370B6C0_2* pLocal4;
    unsigned short nLocal6;
    unsigned short nLocal8;
    unsigned short nLocal10;
};

// 0x000000014370B6C0
bool sub_000000014370B6C0(int nArg1, void* pArg2)
{
    Frame_14370B6C0_1 tFrame1;
    if (false)
    {
        sub_000000014370BC30(&nArg1);
    }
    if (!pArg2 || !(char)((unsigned char*)pArg2)[0])
    {
        return false;
    }
    void* pLocal1 = GetActiveWindow();
    Object_14370B6C0 tLocal3;
    void* pLocal2 = (void*)(long long)MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal3, 0x400);
    if (!pLocal2)
    {
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\OsBrowser.cpp"
        D2_ASSERT_FAIL("length");
        sub_00000001437D6850(87);
        return false;
    }
    tFrame1.pLocal4 = (Object_14370B6C0_2*)sub_000000014370BCD0(&tLocal3, 37);
    tFrame1.pLocal5 = (Object_14370B6C0_1*)tFrame1.pLocal4;
    if (tFrame1.pLocal4)
    {
        unsigned short nLocal7;
        while ((tFrame1.nLocal6 = tFrame1.pLocal5->n00, tFrame1.pLocal5 = (Object_14370B6C0_1*)(&tFrame1.pLocal5->n02), nLocal7 = tFrame1.nLocal6, nLocal7))
        {
            if (nLocal7 != 37)
            {
                tFrame1.pLocal4->n00 = nLocal7;
                tFrame1.pLocal4 = (Object_14370B6C0_2*)(&tFrame1.pLocal4->n02);
            }
            else
            {
                tFrame1.nLocal8 = tFrame1.pLocal5->n00;
                tFrame1.pLocal5 = (Object_14370B6C0_1*)(&tFrame1.pLocal5->n02);
                unsigned short nLocal9 = tFrame1.nLocal8;
                if (!nLocal9 || nLocal9 > 127)
                {
                    return false;
                }
                tFrame1.nLocal10 = tFrame1.pLocal5->n00;
                tFrame1.pLocal5 = (Object_14370B6C0_1*)(&tFrame1.pLocal5->n02);
                unsigned short nLocal11 = tFrame1.nLocal10;
                if (!nLocal11 || nLocal11 > 127)
                {
                    return false;
                }
                tFrame1.pLocal4->n00 = (unsigned short)(((unsigned char*)((void*)""))[(unsigned int)nLocal9] << 4 | ((unsigned char*)((void*)""))[(unsigned int)nLocal11]);
                tFrame1.pLocal4 = (Object_14370B6C0_2*)(&tFrame1.pLocal4->n02);
            }
        }
        tFrame1.pLocal4->n00 = 0;
    }
    Object_14370B6C0_3 tLocal12;
    tLocal12.n00 = 112;
    tLocal12.n04 = 0;
    tLocal12.p08 = pLocal1;
    tLocal12.p10 = (void*)L"open";
    tLocal12.p18 = &tLocal3;
    tLocal12.p20 = 0;
    tLocal12.p28 = 0;
    tLocal12.n30 = 1;
    __stosb((unsigned char*)(&tLocal12.n38), 0, 56);
    if (ShellExecuteExW(&tLocal12))
    {
        return true;
    }
    Object_14370B6C0_4 tLocal13;
    if (sub_0000000143708C80(pArg2, (void*)"file://", (void*)7) && GetTempPathW(260, &tLocal13))
    {
        Object_14370B6C0_5 tLocal14;
        sub_000000014370BC40(&tLocal14, (void*)L"%sTempHTMLFile%x.html", &tLocal13, sub_0000000143701610());
        void* pLocal15 = sub_0000000143AE7790(&tLocal14, (void*)L"wb");
        if (pLocal15)
        {
            fclose(pLocal15);
            Object_14370B6C0_6 tLocal17;
            void* pLocal16 = FindExecutableW(&tLocal14, 0, &tLocal17);
            DeleteFileW(&tLocal14);
            if ((long long)pLocal16 > 32)
            {
                Object_14370B6C0_7 tLocal18;
                tLocal18.n00 = 112;
                tLocal18.n04 = 0;
                tLocal18.p08 = pLocal1;
                tLocal18.p10 = (void*)L"open";
                tLocal18.p18 = &tLocal17;
                tLocal18.p20 = &tLocal3;
                tLocal18.p28 = 0;
                tLocal18.n30 = 1;
                __stosb((unsigned char*)(&tLocal18.n38), 0, 56);
                *(Object_14370B6C0_8*)(&tLocal12) = *(Object_14370B6C0_8*)(&tLocal18);
                if (ShellExecuteExW(&tLocal12))
                {
                    return true;
                }
            }
        }
    }
    return false;
}
