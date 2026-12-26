// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434F07B0;
struct Object_1434FB480;
struct Object_1434FB670_1;
struct Object_1434ED9E0;
struct Object_1434ED9E0_1;
struct Object_1434ED9E0_2;
struct Object_1434ED9E0_3;
struct Object_1434ED9E0_4;
struct Object_1434ED9E0_5;
struct Object_1434ED9E0_6;
struct Object_1434ED9E0_7;
struct Object_1434ED9E0_8;
struct Object_1434ED9E0_9;
struct Object_1434ED9E0_10;
struct Object_1434ED9E0_11;
struct Object_1434ED9E0_12;
struct Object_1434ED9E0
{
    void* p00;                          // 0x00
};
struct Object_1434ED9E0_1
{
    char n00;                           // 0x00
};
struct Object_1434ED9E0_2
{
    long long _unk0x00[34];
};
struct Object_1434ED9E0_3
{
    void* _unk0x00[3];
};
struct Object_1434ED9E0_4
{
};
struct Object_1434ED9E0_5
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x103];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x7C];
    int n1AC;                           // 0x1AC
};
struct Object_1434ED9E0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1434ED9E0_7
{
    char _unk0x00[0x294];
    int n294;                           // 0x294
    void* p298;                         // 0x298
};
struct Object_1434ED9E0_8
{
};
struct Object_1434ED9E0_9
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x10B];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    unsigned char n138;                 // 0x138
    char _unk0x139[0x23];
    unsigned char n15C;                 // 0x15C
    char _unk0x15D[0x13];
    void* p170;                         // 0x170
    int n178;                           // 0x178
    char _unk0x17C[0x8];
    int n184;                           // 0x184
    void* p188;                         // 0x188
    char _unk0x190[0x8];
    void* p198;                         // 0x198
    char _unk0x1A0[0xC];
    int n1AC;                           // 0x1AC
    int n1B0;                           // 0x1B0
    char _unk0x1B4[0x4];
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    char _unk0x1C0[0x70];
    int n230;                           // 0x230
};
struct Object_1434ED9E0_10
{
    char _unk0x00[0x230];
    void* p230;                         // 0x230
    void* p238;                         // 0x238
};
struct Object_1434ED9E0_11
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x113];
    Object_1434ED9E0_12* p130;          // 0x130
};
struct Object_1434ED9E0_12
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Interface_1434ED9E0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void sub_00000001434F07B0(Object_1434F07B0*);   // 0x00000001434F07B0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
void* sub_00000001434F9DC0(void*, void*);   // 0x00000001434F9DC0
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FB470(void*);   // 0x00000001434FB470
void* sub_00000001434FB480(Object_1434FB480*, void*, int, int, int, int);   // 0x00000001434FB480
void* sub_00000001434FB670(Object_1434FB670_1*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_00000001434FC8C0(void*);   // 0x00000001434FC8C0
void* sub_00000001434FC960(void*);   // 0x00000001434FC960
int sub_00000001434FD310(void*, int, unsigned char);   // 0x00000001434FD310
bool sub_000000014350A280(void*);   // 0x000000014350A280
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_0000000143704250(char*);   // 0x0000000143704250
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
void* sub_00000001437DC6F0(void*);   // 0x00000001437DC6F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Sc1_1434ED9E0
{
    ~Sc1_1434ED9E0();   // 0x00000001434FBB50
    void* v;
};

// 0x00000001434ED9E0
int sub_00000001434ED9E0(void* pArg1, Object_1434ED9E0_1* pArg2, int nArg3, Object_1434ED9E0* pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg4)
        {
#line 4916 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("handle");
            break;
        }
        pArg4->p00 = 0;
        if (!pArg2)
        {
#line 4917 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("filename");
            break;
        }
        if (!pArg2->n00)
        {
#line 4918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*filename");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x133E, "SFileOpenFileEx(%p, \"%s\", 0x%x, *handle)", pArg1, pArg2, nArg3);
    }
    Object_1434ED9E0_7* pLocal2 = 0;
    int nLocal3 = 0;
    Object_1434ED9E0_2 tLocal6;
    Object_1434ED9E0_6* pLocal5;
    int nLocal4 = sub_00000001434F5640(pArg1, pArg2, nArg3, &pLocal2, 0, &pLocal5, &tLocal6, 260);
    if (!nLocal4 || nLocal4 == 3)
    {
    }
    else
    {
        if (nLocal4 == 2)
        {
            Object_1434ED9E0_3 tLocal9;
            unsigned char nLocal8;
            void* pLocal7 = sub_00000001434F9DC0(sub_00000001434FB470(&nLocal8), sub_00000001434FB480((Object_1434FB480*)(&tLocal9), &tLocal6, (int)0x80000000, 3, 3, 0x8000000));
            if (pLocal7)
            {
                Object_1434ED9E0_4 tLocal11 = {};
                Object_1434ED9E0_5* pLocal10 = (Object_1434ED9E0_5*)sub_00000001434FC8C0(&tLocal11);
                sub_00000001434FA0C0(&pLocal10->n1C, pArg2);
                pLocal10->p120 = sub_00000001437DC6F0(&tLocal6);
                pLocal10->p128 = pLocal7;
                pLocal10->n1AC = 0;
                pArg4->p00 = pLocal10;
                nLocal3 = 2;
                goto L_34EDF1C;
            }
            nLocal3 = 0;
        }
        else
        {
            void* pLocal12 = sub_0000000143704250((char*)pArg2);
            int nLocal13 = sub_00000001434FD310(pLocal12, 3, 0);
            if (pLocal5->n10 & 0x20000)
            {
                nLocal13 = nLocal13 + (int)(long long)((char*)pLocal5->p00 - (char*)pLocal2->p298) ^ pLocal5->n0C;
            }
            int nLocal14;
            if (pLocal5->n10 & 0x1000000)
            {
                nLocal14 = 1;
            }
            else
            {
                nLocal14 = (unsigned int)(pLocal5->n0C + pLocal2->n294 - 1) / (unsigned int)pLocal2->n294;
            }
            Object_1434ED9E0_8 tLocal16 = {};
            Object_1434ED9E0_9* pLocal15 = (Object_1434ED9E0_9*)sub_00000001434FC960(&tLocal16);
            sub_00000001434FA0C0(&pLocal15->n1C, pArg2);
            pLocal15->p128 = 0;
            pLocal15->p130 = pLocal2;
            memcpy(&pLocal15->n138, pLocal5, 56);
            pLocal15->p170 = pLocal5;
            pLocal15->n178 = nLocal13;
            pLocal15->n184 = nLocal14;
            pLocal15->p188 = 0;
            void* pLocal17 = bc::AllocatorInstance();
            pLocal15->p198 = ((Interface_1434ED9E0*)pLocal17)->vf1(0x1000, 16);
            pLocal15->n1B8 = sub_000000014350A280(&pLocal15->n15C) != 0;
            pLocal15->n1BC = 1;
            pLocal15->n1AC = 0;
            pLocal15->n1B0 = 1;
            pLocal15->n230 = -1;
            sub_00000001434F07B0((Object_1434F07B0*)pLocal2);
            pArg4->p00 = pLocal15;
            nLocal3 = 1;
        }
    }
L_34EDF1C:;
    sub_00000001434F19F0(pLocal2);
    void* pLocal19;
    void* pLocal20;
    {
    Sc1_1434ED9E0 pLocal18;
    sub_00000001434FB670((Object_1434FB670_1*)(&pLocal18.v));
    pLocal19 = ((Object_1434ED9E0_10*)sub_00000001434FBCE0(&pLocal18.v))->p230;
    pLocal20 = ((Object_1434ED9E0_10*)sub_00000001434FBCE0(&pLocal18.v))->p238;
    }
    if (nLocal3 && pLocal19)
    {
        Object_1434ED9E0_11* pLocal21 = (Object_1434ED9E0_11*)pArg4->p00;
        ((void (*)(void*, void*, void*, void*, void*))pLocal19)(&pLocal21->n1C, &pLocal21->p130->n24, pLocal21, pLocal21->p130, pLocal20);
    }
    return nLocal3;
}
