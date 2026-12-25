// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_140DCC3D0;
struct Object_140DCC3D0_1;
struct Object_140DCC3D0_2;
struct Object_140DCC3D0_3;
struct Object_140DCC3D0_4;
struct Object_140DCC3D0_5;
struct Object_140DCC3D0
{
    long long _unk0x00[4];
};
struct Object_140DCC3D0_1
{
    long long _unk0x00[10];
};
struct Object_140DCC3D0_2
{
    char _unk0x00[0x14];
    E8 n14;                             // 0x14
};
struct Object_140DCC3D0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DCC3D0_4
{
    long long _unk0x00[4];
};
struct Object_140DCC3D0_5
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

bool sub_00000001409FD840(void*, void*);   // 0x00000001409FD840
void* sub_0000000140B2F590(void*, void*, void*);   // 0x0000000140B2F590
void sub_0000000140BE2730(void*, void*);   // 0x0000000140BE2730
void* ClientGetSaveSectionData(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void* sub_0000000140DCC2D0(void*, void**, void*);   // 0x0000000140DCC2D0
void sub_0000000140DD5E20(void*);   // 0x0000000140DD5E20
void sub_0000000140DD6250(void*);   // 0x0000000140DD6250
void sub_0000000140DD6270(void*);   // 0x0000000140DD6270
void sub_0000000140DD6380(void*, void*);   // 0x0000000140DD6380
bool sub_0000000140DD6460(void*);   // 0x0000000140DD6460
bool sub_0000000140DD6480(void*);   // 0x0000000140DD6480
void* sub_0000000140DD64F0(void*);   // 0x0000000140DD64F0
void* sub_0000000140DD6560(void*);   // 0x0000000140DD6560
void* sub_0000000140DD82E0(void*);   // 0x0000000140DD82E0
void* sub_0000000140DD8530(void*);   // 0x0000000140DD8530

// 0x0000000140DCC3D0
int sub_0000000140DCC3D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    Object_140DCC3D0 tLocal3;
    sub_0000000140DD5E20(&tLocal3);
    Object_140DCC3D0_1 tLocal4;
    while ((++nLocal2, sub_0000000140DCC2D0(&tLocal4, &pArg2, (void*)(long long)nLocal2), sub_0000000140DD6460(&tLocal4)))
    {
        Object_140DCC3D0_2* pLocal5 = (Object_140DCC3D0_2*)sub_0000000140DD64F0(&tLocal4);
        if (pLocal5->n14 != (E8)2)
        {
            sub_0000000140DD6250(&tLocal4);
            continue;
        }
        if (nLocal1)
        {
            int nLocal6 = 30;
            sub_0000000140DD6250(&tLocal4);
            sub_0000000140DD6270(&tLocal3);
            return nLocal6;
        }
        void* pLocal7 = &((Object_140DCC3D0_3*)ClientGetSaveSectionData(pArg2, (void*)(long long)nLocal2))->n40;
        unsigned long long size = (long long)sub_0000000140C841C0(pArg2, (void*)(long long)nLocal2) - 64;
#line 2309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT_MESSAGE(size, "size", "Expected data to be present in stash header body.");
        Object_140DCC3D0_4 tLocal9;
        sub_0000000140DD6380(&tLocal3, sub_0000000140B2F590(&tLocal9, &pLocal7, (char*)pLocal7 + size));
        sub_0000000140DD6270(&tLocal9);
        if (!sub_0000000140DD6480(&tLocal3))
        {
            int nLocal10 = 30;
            sub_0000000140DD6250(&tLocal4);
            sub_0000000140DD6270(&tLocal3);
            return nLocal10;
        }
        void* pLocal11 = sub_0000000140DD6560(&tLocal3);
        Object_140DCC3D0_5* pLocal12 = (Object_140DCC3D0_5*)sub_0000000140DD82E0(pLocal11);
        void* pLocal13 = sub_0000000140DD8530(pLocal11);
        for (; pLocal12 != pLocal13; pLocal12 = (Object_140DCC3D0_5*)(&pLocal12->n0C))
        {
            void* pLocal14 = pLocal12;
            if (!sub_00000001409FD840(pArg3, pLocal14))
            {
                int nLocal15 = 30;
                sub_0000000140DD6250(&tLocal4);
                sub_0000000140DD6270(&tLocal3);
                return nLocal15;
            }
        }
        nLocal1 = 1;
        sub_0000000140DD6250(&tLocal4);
    }
    sub_0000000140DD6250(&tLocal4);
    if (sub_0000000140DD6480(&tLocal3))
    {
        sub_0000000140BE2730(pArg3, sub_0000000140DD6560(&tLocal3));
    }
    int nLocal16 = 0;
    sub_0000000140DD6270(&tLocal3);
    return nLocal16;
}
