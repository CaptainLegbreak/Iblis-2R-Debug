// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B7FCC0_2;
struct Object_140B7FCC0_3;
struct Object_140B7FCC0_3
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140B7FCC0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    char _unk0xB8[0xC];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    Object_140B7FCC0_2* p48;            // 0x48
    char _unk0x50[0x8];
    unsigned int n58;                   // 0x58
    char _unk0x5C[0xC];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x10];
    int n88;                            // 0x88
    char _unk0x8C[0x16C];
    int nLevelId;                       // 0x1F8
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void* sub_0000000140A2AAD0(void*, int);   // 0x0000000140A2AAD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B770(void*);   // 0x0000000140B4B770
int sub_0000000140B75910(unsigned char, void*, int, int);   // 0x0000000140B75910
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B7FCC0
void* sub_0000000140B7FCC0(unsigned char nArg1, D2DrlgLevelStrc* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, long long nArg7, void* pArg8, void* pArg9, int nArg10)
{
    D2DrlgLevelStrc* pLocal1 = (D2DrlgLevelStrc*)sub_0000000140A2AAD0(pArg2, 1);
    pLocal1->n68 = nArg3;
    pLocal1->n6C = nArg4;
    pLocal1->n70 = nArg5;
    pLocal1->n74 = nArg6;
    sub_0000000140A2B7F0(pArg2, pLocal1);
    pLocal1->n58 |= nArg7 | 0x80000;
    pLocal1->n88 = nArg10;
    Object_140B7FCC0_2* pLocal2 = pLocal1->p48;
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptOutdoor");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal2->nA8 = sub_00000001403D26B0(pArg8);
    pLocal2->pB0 = pArg9;
    Object_140B7FCC0_3* pLocal3 = (Object_140B7FCC0_3*)sub_00000001409AF830(nArg1, pArg2->nLevelId);
    pLocal2->nC4 = pLocal3->n38;
    pLocal2->nC8 = pLocal3->n3C;
    pLocal2->nCC = sub_0000000140B75910(nArg1, pLocal1, pLocal3->n38, pLocal3->n3C);
    void* pLocal4 = sub_0000000140B4B770(sub_0000000140A2E750());
    D2DrlgLevelStrc* pLocal5 = pLocal1;
    sub_0000000140B4B610(pLocal4, &pLocal5);
    return pLocal1;
}
