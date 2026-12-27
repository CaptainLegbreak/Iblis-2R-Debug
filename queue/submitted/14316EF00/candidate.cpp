#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_14101C9F0;
struct Object_142C99C60;
struct Object_142D8E150;
struct Object_142DA2520;
struct Object_143059940;
struct sub_0000000142E707A0_Record;
struct Object_14316EF00;
struct Object_14316EF00_1;
struct Object_14316EF00_2;
struct Object_14316EF00_3;
struct Object_14316EF00_4;
struct Object_14316EF00_5;
struct Object_14316EF00_6;
struct Object_14316EF00_7;
struct Object_14316EF00_8;
struct Object_14316EF00_9;
struct Object_14316EF00_10;
struct Object_14316EF00_11;
struct Object_14316EF00_12;
struct Object_14316EF00_13;
struct Object_14316EF00_14;
struct Object_14316EF00_15;
struct Object_14316EF00_16;
struct Object_14316EF00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
};
struct Object_14316EF00_1
{
    long long _unk0x00[8];
};
struct Object_14316EF00_2
{
    void* _unk0x00[2];
};
struct Object_14316EF00_3
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_14316EF00_4
{
    char _unk0x00[0x10];
    Object_14316EF00_14* p10;           // 0x10
};
struct Object_14316EF00_5
{
    Object_14316EF00_4* p00;            // 0x00
};
struct Object_14316EF00_6
{
    char _unk0x00[0x154];
    int n154;                           // 0x154
    char _unk0x158[0x52];
    E8 n1AA;                            // 0x1AA
};
struct Object_14316EF00_7
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_14316EF00_8
{
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x20;
    void* p28;
};
struct Object_14316EF00_9
{
    long long _unk0x00[3];
};
struct Object_14316EF00_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14316EF00_11
{
    Object_14316EF00_10* p00;           // 0x00
};
#pragma pack(push, 1)
struct Object_14316EF00_12
{
    union { void* p00; char _bytes[8]; };                          // 0x00
    int n08;                            // 0x08
};
#pragma pack(pop)
struct Object_14316EF00_13
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_14316EF00_14
{
    Object_14316EF00_13* p00;           // 0x00
};
struct Object_14316EF00_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_14316EF00_16
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14316EF00
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15();
};
struct Size_14316EF00
{
    unsigned long long n00;
    int n08;
};
struct Interface_14316EF00_1
{
    virtual void vf0();
    virtual void* vf1(const Size_14316EF00&, void*);
    virtual void vf2(void*);
};
struct Interface_14316EF00_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, void*, void*);
};

extern char g_0000000147F184E0[];   // 0x0000000147F184E0
extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
struct Assign_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void* sub_0000000142D8E150(Object_142D8E150*);   // 0x0000000142D8E150
void* sub_0000000143059940(Object_143059940*);   // 0x0000000143059940
int sub_0000000143176F70(int, int);   // 0x0000000143176F70
void* sub_00000001432872A0(void*, void*);   // 0x00000001432872A0
// iblis: differs the caller takes 8 bytes

namespace PopcornFrameData { void* PopcornFrameData(Object_14316EF00* pArg1, unsigned int nArg2); }
union Buf_tLocal18_n18
{
    unsigned char v;
    char a[8];
};

extern Object_14316EF00_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014316EF00
void* PopcornFrameData::PopcornFrameData(Object_14316EF00* pArg1, unsigned int nArg2)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    pArg1->p48 = 0;
    pArg1->p50 = 0;
    pArg1->n58 = 0;
    *(Object_14316EF00_1*)(&pArg1->n60) = g_000000014826EF50;
    Object_14316EF00_2 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147F184E0, 1);
    pArg1->n20 = 0;
    pArg1->n28 = 0;
    pArg1->n30 = 0;
    nArg2 = sub_0000000143176F70(nArg2, 16);
    void* pLocal2 = sub_0000000142B782F0();
    Object_14316EF00_5* pLocal3 = (Object_14316EF00_5*)(&pLocal2);
    Object_14316EF00_3 tLocal4;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal4));
    tLocal4.n00 = 0;
    tLocal4.n08 = 1;
    (*(Assign_14101EE10*)(&tLocal4.n18) = (void*)"Popcorn Index Buffer");
    tLocal4.n04 = 1;
    int nLocal5 = bcAlignUp(nArg2 / 8, 16);
    pArg1->n24 = nLocal5;
    tLocal4.n0C = nLocal5;
    void* pLocal6;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_14316EF00*)pLocal3->p00->p10)->vf2(&pLocal6, &tLocal4, 9, &pArg1->p08)))
    {
        sub_000000014033AAB0(&tLocal1);
    }
    else
    {
        (*(Assign_14101EE10*)(&tLocal4.n18) = (void*)"Popcorn Vertex Buffer");
        tLocal4.n04 = 2;
        int nLocal7 = (nArg2 - pArg1->n24) / 2;
        pArg1->n2C = nLocal7;
        tLocal4.n0C = nLocal7;
        void* pLocal8;
        if (!sub_000000014101F7F0((unsigned char*)((Interface_14316EF00*)pLocal3->p00->p10)->vf2(&pLocal8, &tLocal4, 9, &pArg1->p10)))
        {
            sub_000000014033AAB0(&tLocal1);
        }
        else
        {
            (*(Assign_14101EE10*)(&tLocal4.n18) = (void*)"Popcorn Global Sim Data Buffer");
            tLocal4.n04 = sub_0000000142CBC560(16, 512);
            int nLocal9 = nArg2 - pArg1->n24 - pArg1->n2C;
            pArg1->n34 = nLocal9;
            tLocal4.n0C = nLocal9;
            void* pLocal10;
            if (!sub_000000014101F7F0((unsigned char*)((Interface_14316EF00*)pLocal3->p00->p10)->vf2(&pLocal10, &tLocal4, 9, &pArg1->p18)))
            {
                sub_000000014033AAB0(&tLocal1);
            }
            else
            {
                if (!g_000000014B078800 && ((Object_14316EF00_6*)((Interface_14316EF00*)pLocal3->p00->p10)->vf15())->n1AA != E8())
                {
                    int nLocal11 = 0x1000000;
                    Object_14316EF00_7 tLocal12;
                    sub_0000000142D8E150((Object_142D8E150*)(&tLocal12));
                    tLocal12.n04 = 0x10000;
                    tLocal12.p08 = (void*)16777216;
                    tLocal12.n00 = 2;
                    tLocal12.n01 = 1;
                    (*(Assign_14101EE10*)(&tLocal12.n10) = (void*)"Popcorn Heap");
                    Object_14316EF00_8 tLocal13;
                    sub_0000000143059940((Object_143059940*)(&tLocal13.n08));
                    *(Object_14316EF00_9*)(&tLocal13.n08) = *(Object_14316EF00_9*)(&tLocal12);
                    tLocal13.n21 = 1;
                    tLocal13.n20 = 1;
                    (*(Assign_14101EE10*)(&tLocal13.p28) = (void*)"Popcorn Heap Allocator");
                    g_000000014B078800 = (Object_142DA2520*)sub_00000001432872A0(pLocal3->p00->p10, &tLocal13.n08);
                    void* pLocal17 = ((Interface_14316EF00_1*)g_000000014B078800)->vf1(Size_14316EF00{ 16777216, ((Object_14316EF00_6*)((Interface_14316EF00*)pLocal3->p00->p10)->vf15())->n154 }, (void*)"Dummy");
                    ((Interface_14316EF00_1*)g_000000014B078800)->vf2(pLocal17);
                }
                Object_14316EF00_15 tLocal18;
                sub_0000000142C99C60((Object_142C99C60*)(&tLocal18));
                tLocal18.p00 = pArg1->p18;
                tLocal18.n08 = 0;
                tLocal18.n10 = pArg1->n34;
                tLocal18.n0C = 0;
                (*(Assign_14101EE10*)(&tLocal18.n18) = (void*)"Popcorn global sim data buffer view");
                void* pResult;
                void* pLocal19 = ((Object_14316EF00_16*)sub_0000000142B782F0())->p10;
#line 1231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
                D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_14316EF00_2*)pLocal19)->vf3(&pResult, &tLocal18, &pArg1->p38)) || false), "false");
                sub_000000014033AAB0(&tLocal1);
            }
        }
    }
    return pArg1;
}
