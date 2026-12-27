// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140A3EBC0;
struct Object_1409B5CB0;
struct Object_1409B5CB0_1;
struct Object_1409B5CB0_2;
struct Object_1409B5CB0_3;
struct Object_1409B5CB0_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B5CB0
{
    void* _unk0x00[3];
};
struct Object_1409B5CB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int a0C[4];
    int n1C;                            // 0x1C
};
struct Object_1409B5CB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    int a1C[1];
};
struct Object_1409B5CB0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409B5CB0_4
{
    int n00;                            // 0x00
};

extern void* g_00000001499973B0;   // 0x00000001499973B0
extern char g_0000000149E90FF0[];   // 0x0000000149E90FF0
extern char g_0000000149E91010[];   // 0x0000000149E91010
int sub_00000001409B6540(char*);   // 0x00000001409B6540
int sub_00000001409B65E0(char*);   // 0x00000001409B65E0
void sub_00000001409BB6B0(void*, unsigned char, void*, void*);   // 0x00000001409BB6B0
void sub_00000001409C4540(void*);   // 0x00000001409C4540
void* sub_00000001409C4C90(void*, void*);   // 0x00000001409C4C90
void* sub_00000001409C4D00(void*, void*);   // 0x00000001409C4D00
void sub_00000001409CF4E0(void*, void*);   // 0x00000001409CF4E0
void* sub_00000001409D11F0(void*);   // 0x00000001409D11F0
void* sub_00000001409D1210(void*);   // 0x00000001409D1210
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10

// 0x00000001409B5CB0
void DATATBLS_LoadAutomapTxt(unsigned char nArg1)
{
    sub_0000000140A3EBC0((Object_140A3EBC0*)g_00000001499973B0);
    sub_0000000140A3EC10((D2SeedStrc*)g_00000001499973B0, 0);
    BinField aLocal2[] = 
    {
        {"LevelName", 1, 15, 0, nullptr},
        {"TileName", 1, 7, 16, nullptr},
        {"Style", 4, 0, 24, nullptr},
        {"StartSequence", 4, 0, 25, nullptr},
        {"EndSequence", 4, 0, 26, nullptr},
        {"Cel1", 2, 0, 28, nullptr},
        {"Cel2", 2, 0, 32, nullptr},
        {"Cel3", 2, 0, 36, nullptr},
        {"Cel4", 2, 0, 40, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B5CB0 tLocal1;
    sub_00000001409BB6B0(&tLocal1, nArg1, (void*)"AutoMap", aLocal2);
    sub_00000001409CF4E0(g_0000000149E90FF0, sub_00000001409D11F0(&tLocal1));
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < sub_00000001409D11F0(&tLocal1); ++nLocal3)
    {
        Object_1409B5CB0_2* pLocal4 = (Object_1409B5CB0_2*)sub_00000001409C4C90(&tLocal1, (void*)nLocal3);
        Object_1409B5CB0_1* pLocal5 = (Object_1409B5CB0_1*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)nLocal3);
        pLocal5->n00 = sub_00000001409B6540((char*)(&pLocal4->n00));
        pLocal5->n04 = sub_00000001409B65E0((char*)(&pLocal4->n10));
        pLocal5->n08 = pLocal4->n18;
        pLocal5->n09 = pLocal4->n19;
        pLocal5->n0A = pLocal4->n1A;
        pLocal5->a0C[0] = pLocal4->a1C[0];
        pLocal5->a0C[1] = pLocal4->a1C[1];
        pLocal5->a0C[2] = pLocal4->a1C[2];
        pLocal5->a0C[3] = pLocal4->a1C[3];
        pLocal5->n1C = 0;
        int nLocal6 = 0;
        for (; nLocal6 < 4 && pLocal5->a0C[nLocal6] != -1; ++nLocal6)
        {
            ++pLocal5->n1C;
        }
#line 1264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
        D2_ASSERT_TEXT(pLocal5->n1C, "sub.nCelNum");
    }
    sub_00000001409C4540(&tLocal1);
    int nLocal7 = 0;
    for (; nLocal7 < 36; ++nLocal7)
    {
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal7].n00 = -1;
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal7].n04 = -1;
    }
    unsigned long long nLocal8 = 0;
    for (; (void*)nLocal8 < sub_00000001409D1210(g_0000000149E90FF0); ++nLocal8)
    {
        int nLocal9 = ((Object_1409B5CB0_4*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)nLocal8))->n00;
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal9].n00 = sub_0000000140382210((unsigned long long)((void*)nLocal8));
        while ((void*)(nLocal8 + 1) < sub_00000001409D1210(g_0000000149E90FF0) && nLocal9 == ((Object_1409B5CB0_4*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(nLocal8 + 1)))->n00)
        {
            ++nLocal8;
        }
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal9].n04 = sub_0000000140382210((unsigned long long)((void*)(nLocal8 + 1)));
    }
}
