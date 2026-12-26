// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall RegCreateKeyExW(void*, void*, int, int, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall RegCloseKey(void*);
extern "C" __declspec(dllimport) int __stdcall RegSetValueExW(void*, void*, int, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall LocalFree(void*);
struct Object_144A51610;
struct Object_144A505D0;
struct Object_144A505D0_1;
struct Object_144A505D0_2;
struct Object_144A505D0_3;
struct Object_144A505D0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
};
#pragma pack(push, 1)
struct Object_144A505D0_1
{
    int _unk0x00;
    void* p04;                          // 0x04
    int n0C;                            // 0x0C
    int _unk0x10;
    void* p14;                          // 0x14
};
#pragma pack(pop)
struct Object_144A505D0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_144A505D0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern char g_000000014904A628[];   // 0x000000014904A628
extern char g_000000014904A63C[];   // 0x000000014904A63C
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void* sub_000000014376D780(void*);   // 0x000000014376D780
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
int sub_0000000144A51610(unsigned long long, Object_144A51610*);   // 0x0000000144A51610
int sub_000000014536DB5A(void*, void*, void*, int, void*, int, void*);   // 0x000000014536DB5A

struct DATA_BLOB
{
    int n00;                            // 0x00
    void* p08;                          // 0x08
};
// 0x0000000144A505D0
int sub_0000000144A505D0(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, int nArg5, unsigned char nArg6)
{
    char aLocal10[56];
    sub_000000014376D780(aLocal10);
    if (!sub_0000000144A512F0(pArg1, aLocal10, 1, 0xFFFD))
    {
        int nLocal1 = 0x2EEC;
        ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
        return nLocal1;
    }
    char aLocal11[56];
    sub_000000014376D780(aLocal11);
    if (!sub_0000000144A512F0(pArg2, aLocal11, 1, 0xFFFD))
    {
        int nLocal2 = 0x2EEC;
        ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
        return nLocal2;
    }
    int nLocal14;
    void* pLocal13;
    int nLocal12 = RegCreateKeyExW((void*)0xFFFFFFFF80000001ULL, sub_00000001433B29D0(aLocal10), 0, 0, 0, 0x20006, 0, &pLocal13, &nLocal14);
    if (nLocal12)
    {
        int nLocal3 = 0x2EE0;
        ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
        return nLocal3;
    }
    switch (nArg5)
    {
    case 3:
    {
        if (nArg4 > 0x800)
        {
            int nLocal4 = 0x2EE9;
            ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
            return nLocal4;
        }
        DATA_BLOB tIn;
        sub_0000000144A51610(nArg4, (Object_144A51610*)(&tIn));
        tIn.p08 = pArg3;
        if (nArg6)
        {
            DATA_BLOB tOut;
            tOut.n00 = 0;
            tOut.p08 = 0;
            DATA_BLOB tEntropy;
            tEntropy.n00 = 16;
            tEntropy.p08 = g_000000014904A628;
            if (!sub_000000014536DB5A(&tIn, (void*)"", &tEntropy, 0, 0, 1, &tOut))
            {
                RegCloseKey(pLocal13);
                int nLocal5 = 0x2EE6;
                ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
                ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
                return nLocal5;
            }
            void* pLocal17a = sub_00000001433B29D0(aLocal11);
            void* pLocal17 = pLocal13;
            nLocal12 = RegSetValueExW(pLocal17, pLocal17a, 0, 3, tOut.p08, tOut.n00);
            LocalFree(tOut.p08);
        }
        else
        {
            void* pLocal18 = sub_00000001433B29D0(aLocal11);
            void* pLocal19 = pLocal13;
            nLocal12 = RegSetValueExW(pLocal19, pLocal18, 0, 3, tIn.p08, tIn.n00);
        }
        break;
    }
    case 4:
    {
#line 467 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\base\\platform_win32\\registry.cpp"
        D2_ASSERT_TEXT(nArg4 == 4, "dataSize == sizeof(int)");
        void* pLocal20 = sub_00000001433B29D0(aLocal11);
        void* pLocal21 = pLocal13;
        nLocal12 = RegSetValueExW(pLocal21, pLocal20, 0, 4, pArg3, 4);
        break;
    }
    case 1:
    {
        void* pLocal22 = pArg3;
            char aLocal23[56];
        sub_000000014376D780(aLocal23);
        if (!sub_0000000144A512F0(pLocal22, aLocal23, 1, 0xFFFD))
        {
            int nLocal6 = 0x2EEC;
            ((Held_14337E900*)aLocal23)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
            return nLocal6;
        }
        unsigned long long nLocal24 = (long long)sub_00000001433B3DF0(aLocal23) * 2 + 2;
        int nSize;
        sub_0000000144A51610(nLocal24, (Object_144A51610*)(&nSize));
        if (nArg6)
        {
            DATA_BLOB tLocal25;
            tLocal25.n00 = *(int*)&nArg4;
            tLocal25.p08 = c_str(pLocal22);
            DATA_BLOB tOut;
            tOut.n00 = 0;
            tOut.p08 = 0;
            DATA_BLOB tLocal26;
            tLocal26.n00 = 16;
            tLocal26.p08 = g_000000014904A628;
            if (!sub_000000014536DB5A(&tLocal25, g_000000014904A63C, &tLocal26, 0, 0, 1, &tOut))
            {
                RegCloseKey(pLocal13);
                int nLocal7 = 0x2EE6;
                ((Held_14337E900*)aLocal23)->Held_14337E900::~Held_14337E900();
                ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
                ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
                return nLocal7;
            }
            void* pLocal27 = sub_00000001433B29D0(aLocal11);
            void* pLocal28 = pLocal13;
            nLocal12 = RegSetValueExW(pLocal28, pLocal27, 0, 3, tOut.p08, tOut.n00);
            LocalFree(tOut.p08);
        }
        else
        {
            int nLocal29 = (int)((long long)sub_00000001433B3DF0(aLocal23) * 2 + 2);
            void* pLocal30 = sub_00000001433B29D0(aLocal23);
            void* pLocal31 = sub_00000001433B29D0(aLocal11);
            void* pLocal32 = pLocal13;
            nLocal12 = RegSetValueExW(pLocal32, pLocal31, 0, 1, pLocal30, nLocal29);
        }
        ((Held_14337E900*)aLocal23)->Held_14337E900::~Held_14337E900();
        break;
        ((Held_14337E900*)aLocal23)->Held_14337E900::~Held_14337E900();
    }
    }
    int nLocal33 = RegCloseKey(pLocal13);
    if (nLocal12 || nLocal33)
    {
        int nLocal8 = 0x2EE3;
        ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
        return nLocal8;
    }
    int nLocal9 = 0;
    ((Held_14337E900*)aLocal11)->Held_14337E900::~Held_14337E900();
    ((Held_14337E900*)aLocal10)->Held_14337E900::~Held_14337E900();
    return nLocal9;
}
