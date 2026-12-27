// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143620120;
struct Object_143620160;
struct Object_1436201A0;
struct casFileSpan;
struct Object_143645260;
struct Object_143645290;
struct Object_1436452F0;
struct Object_14365DF40;
struct Object_14365E000;
struct Object_14365E090_1;
struct Object_14365E090_2;
struct Object_14365E090_3;
struct Object_14365E4C0;
struct Object_14365E5F0;
struct Object_143643BE0;
struct Object_143643BE0_1;
struct Object_143643BE0_2;
struct Object_143643BE0_3;
struct Object_143643BE0_4;
struct Object_143643BE0_5;
struct Object_143643BE0
{
    unsigned long long n00;                 // 0x00
    Object_143643BE0_2* p08;                // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int _unk0x34;
    unsigned char n38;                      // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    unsigned char _unk0x40;
    unsigned char n41;                      // 0x41
    unsigned short _unk0x42;
    unsigned short _unk0x44;
    unsigned char n46;                      // 0x46
    unsigned char _unk0x47;
    void* _unk0x48[1];
};
struct Object_143643BE0_1
{
    long long _unk0x00[4];
};
struct Object_143643BE0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143643BE0_3
{
    long long _unk0x00[40];
};
struct Object_143643BE0_4
{
    char _unk0x00[0x9];
};
struct Object_143643BE0_5
{
    char _unk0x00[0x12];
};

struct Object_14365E4E0
{
    void sub_000000014365E4E0(unsigned int, void**, void**); // 0x000000014365E4E0
    void* _unk0x00[1];
};
struct Object_1436453A0
{
    int sub_00000001436453A0(void*, unsigned int); // 0x00000001436453A0
    void* _unk0x00[1];
};
void* sub_0000000143620120(Object_143620120*, void*);   // 0x0000000143620120
void* Write40_140AF7BB0(Object_143620160*, unsigned long long);   // 0x0000000143620160
void* sub_00000001436201A0(Object_1436201A0*, casFileSpan*);   // 0x00000001436201A0
void* sub_0000000143645140(void*);   // 0x0000000143645140
bool sub_00000001436451A0(void*);   // 0x00000001436451A0
bool sub_0000000143645260(Object_143645260*);   // 0x0000000143645260
bool sub_0000000143645290(Object_143645290*);   // 0x0000000143645290
int sub_00000001436452F0(Object_1436452F0*, void*);   // 0x00000001436452F0
void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014365DF40(Object_14365DF40*, void*, void*);   // 0x000000014365DF40
void sub_000000014365E000(Object_14365E000*);   // 0x000000014365E000
void sub_000000014365E090(Object_14365E5F0*, Object_14365E090_1*, Object_14365E090_1*, Object_14365E090_2**, Object_14365E090_2**, Object_14365E090_3*, Object_14365E090_3*);   // 0x000000014365E090
int sub_000000014365E4C0(Object_14365E4C0*);   // 0x000000014365E4C0

// 0x0000000143643BE0
int sub_0000000143643BE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_143643BE0 tLocal8;
    tLocal8.n30 = 18;
    *(Object_143643BE0_1*)(&tLocal8.p08) = *(Object_143643BE0_1*)pArg2;
    if (pArg7 > pArg6 || pArg9 > pArg8)
    {
        Object_143643BE0_3 tLocal9;
        sub_000000014365DF40((Object_14365DF40*)(&tLocal9), tLocal8.p08->p00, tLocal8.p08->p08);
        sub_000000014365E090((Object_14365E5F0*)(&tLocal9), (Object_14365E090_1*)pArg4, (Object_14365E090_1*)pArg5, (Object_14365E090_2**)pArg6, (Object_14365E090_2**)pArg7, (Object_14365E090_3*)pArg8, (Object_14365E090_3*)pArg9);
        if (!sub_00000001436451A0(&tLocal9))
        {
            int nLocal1 = 0;
            sub_000000014365E000((Object_14365E000*)(&tLocal9));
            return nLocal1;
        }
        *(Object_143643BE0_4*)(&tLocal8.n38) = *(Object_143643BE0_4*)pArg3;
        sub_00000001436201A0((Object_1436201A0*)(&tLocal8.n41), (casFileSpan*)sub_0000000143645140(&tLocal9));
        sub_0000000143650800(&tLocal8.n38, (void*)18, tLocal8.p10, tLocal8.p18);
        int nLocal10 = sub_00000001436452F0((Object_1436452F0*)tLocal8.p20, &tLocal8.n38);
        if (nLocal10)
        {
            int nLocal2 = nLocal10;
            sub_000000014365E000((Object_14365E000*)(&tLocal9));
            return nLocal2;
        }
        if (sub_0000000143645290((Object_143645290*)(&tLocal9)))
        {
            int nLocal3 = 0;
            sub_000000014365E000((Object_14365E000*)(&tLocal9));
            return nLocal3;
        }
        if (sub_0000000143645260((Object_143645260*)(&tLocal9)))
        {
            Write40_140AF7BB0((Object_143620160*)(&tLocal8.n41), 0);
            sub_0000000143620120((Object_143620120*)(&tLocal8.n46), 0);
            sub_0000000143650800(&tLocal8.n38, (void*)18, tLocal8.p10, tLocal8.p18);
            nLocal10 = sub_00000001436452F0((Object_1436452F0*)tLocal8.p20, &tLocal8.n38);
            int nLocal4 = nLocal10;
            sub_000000014365E000((Object_14365E000*)(&tLocal9));
            return nLocal4;
        }
        unsigned int nLocal11 = 0;
        for (; nLocal11 < (unsigned int)sub_000000014365E4C0((Object_14365E4C0*)(&tLocal9)); ++nLocal11)
        {
            tLocal8.n00 = 0;
            tLocal8.p28 = 0;
            ((Object_14365E4E0*)(&tLocal9))->sub_000000014365E4E0(nLocal11, (void**)(&tLocal8), &tLocal8.p28);
            Write40_140AF7BB0((Object_143620160*)(&tLocal8.n41), tLocal8.n00);
            sub_0000000143620120((Object_143620120*)(&tLocal8.n46), (void*)(unsigned long long)(unsigned int)(int)(long long)((char*)tLocal8.p28 - tLocal8.n00));
            sub_0000000143650800(&tLocal8.n38, (void*)18, tLocal8.p10, tLocal8.p18);
            nLocal10 = sub_00000001436452F0((Object_1436452F0*)tLocal8.p20, &tLocal8.n38);
            if (nLocal10)
            {
                int nLocal5 = nLocal10;
                sub_000000014365E000((Object_14365E000*)(&tLocal9));
                return nLocal5;
            }
        }
        int nLocal6 = 0;
        sub_000000014365E000((Object_14365E000*)(&tLocal9));
        return nLocal6;
    }
    else
    {
        unsigned int nLocal12 = (unsigned int)((long long)((char*)pArg5 - (char*)pArg4) / 18);
#line 1678 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
        D2_ASSERT_TEXT(nLocal12 > 0, "recordCount > 0");
        unsigned int nLocal13 = 0;
        for (; nLocal13 < nLocal12; ++nLocal13)
        {
            sub_0000000143650800(&((Object_143643BE0_5*)pArg4)[nLocal13], (void*)18, tLocal8.p10, tLocal8.p18);
        }
        int nLocal7 = ((Object_1436453A0*)tLocal8.p20)->sub_00000001436453A0(pArg4, nLocal12);
        return nLocal7;
    }
}
