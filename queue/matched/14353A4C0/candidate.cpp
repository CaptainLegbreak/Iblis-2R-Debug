#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14353ACD0;
struct Object_14353AD10_3;
struct Object_14353AF90_4;
struct Object_14353B180;
struct Object_14353B350;
struct Object_14353F280;
struct Object_143542030;
struct Object_143544910;
struct Object_14353A4C0;
struct Object_14353A4C0_1;
struct Object_14353A4C0_2;
struct Object_14353A4C0_3;
struct Object_14353A4C0_4;
struct Object_14353A4C0_5;
struct Object_14353A4C0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    int n50;                            // 0x50
};
struct Object_14353A4C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14353A4C0_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
    unsigned int n28;                   // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
};
struct Object_14353A4C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14353A4C0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14353A4C0_5
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403A6390(void*, void*, unsigned long long);   // 0x00000001403A6390
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
int sub_000000014054B000(void*);   // 0x000000014054B000
void sub_000000014353ACD0(Object_14353ACD0*);   // 0x000000014353ACD0
bool sub_000000014353AD10(Object_14353AD10_3*, void*);   // 0x000000014353AD10
bool sub_000000014353AF90(Object_14353AF90_4*, void*);   // 0x000000014353AF90
int sub_000000014353B180(Object_14353B180*, void*, unsigned int, int, unsigned int, int);   // 0x000000014353B180
int sub_000000014353B350(Object_14353B350*, long long);   // 0x000000014353B350
int sub_000000014353F280(Object_14353F280*);   // 0x000000014353F280
void* sub_0000000143542030(Object_143542030*, void*);   // 0x0000000143542030
void sub_00000001435420A0(void*);   // 0x00000001435420A0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void sub_0000000143545AF0(void*, void*, ...);   // 0x0000000143545AF0
bool sub_0000000143546380(void*);   // 0x0000000143546380
void sub_0000000143546600(void*, int);   // 0x0000000143546600
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143548B10(void*);   // 0x0000000143548B10
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548F90(void*);   // 0x0000000143548F90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014353A4C0
unsigned char sub_000000014353A4C0(Object_14353A4C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n38;
    Object_14353A4C0_1* pLocal2 = (Object_14353A4C0_1*)sub_0000000143548CD0(pLocal1);
    void* pLocal3 = sub_0000000143548F90(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14353A4C0_1*)(&pLocal2->n20))
    {
        void* pLocal4 = pLocal2;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
        D2_ASSERT_TEXT(!sub_0000000143546380(pLocal4), "!eSpec.IsEmpty()");
        pArg1->n50 = (int)(long long)bcString::Size(pLocal4) + pArg1->n50 + 1;
    }
    Object_14353A4C0_2 tLocal5;
    sub_0000000143542030((Object_143542030*)(&tLocal5), pArg1->p30);
    if (!sub_000000014353AD10((Object_14353AD10_3*)pArg1, &tLocal5))
    {
        unsigned char nLocal6 = 0;
        sub_00000001435420A0(&tLocal5);
        return (unsigned char)nLocal6;
    }
    int nLocal7 = tLocal5.n00 * tLocal5.n04;
    sub_0000000143542030((Object_143542030*)(&tLocal5.n28), pArg1->p30);
    if (!sub_000000014353AF90((Object_14353AF90_4*)pArg1, &tLocal5.n28))
    {
        unsigned char nLocal8 = 0;
        sub_00000001435420A0(&tLocal5.n28);
        sub_00000001435420A0(&tLocal5);
        return (unsigned char)nLocal8;
    }
    int nLocal9 = tLocal5.n28 * tLocal5.n2C;
    sub_0000000143545AF0(pArg3, (void*)"b:{%u=n,%u=z,%u=n,%u=n,%u=n,%u=n,*=z}", 22, pArg1->n50, tLocal5.n08, nLocal7, tLocal5.n30, nLocal9);
    if (!pArg1->n50 || !tLocal5.n08 || !nLocal7 || !tLocal5.n30 || !nLocal9)
    {
        sub_00000001435428C0(pArg3, (void*)"n");
    }
    int nLocal10 = pArg1->n50 + 22 + tLocal5.n08 + nLocal7 + tLocal5.n30 + nLocal9;
    void* pLocal11 = (void*)(unsigned long long)(unsigned int)(nLocal10 + (int)(long long)bcString::Size(pArg3));
    sub_0000000143546600(pArg2, sub_000000014353F280((Object_14353F280*)(&pLocal11)));
    void* pLocal12 = sub_0000000140549D30(pArg2);
    pLocal12 = &((char*)pLocal12)[(unsigned int)sub_000000014353B180((Object_14353B180*)pArg1, pLocal12, tLocal5.n00, tLocal5.n04, tLocal5.n28, tLocal5.n2C)];
    pLocal12 = &((char*)pLocal12)[(unsigned int)sub_000000014353B350((Object_14353B350*)pArg1, (long long)pLocal12)];
    sub_00000001403A6390(pLocal12, sub_0000000143548B10(&tLocal5.n10), (unsigned long long)(&((Object_14353A4C0_3*)((unsigned long long)(unsigned int)sub_000000014054B000(&tLocal5.n10)))->n00));
    pLocal12 = &((char*)pLocal12)[(unsigned int)sub_000000014054B000(&tLocal5.n10)];
    sub_00000001403A6390(pLocal12, sub_0000000143548B10(&tLocal5.n38), (unsigned long long)(&((Object_14353A4C0_4*)((unsigned long long)(unsigned int)sub_000000014054B000(&tLocal5.n38)))->n00));
    pLocal12 = &((char*)pLocal12)[(unsigned int)sub_000000014054B000(&tLocal5.n38)];
    memcpy(pLocal12, bcString::Data((Object_143544910*)pArg3), (unsigned int)(&((Object_14353A4C0_5*)((unsigned long long)bcString::Size(pArg3)))->n00));
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
    D2_ASSERT_TEXT((void*)((long long)sub_0000000140549D30(pArg2) + (long long)pLocal11) == (void*)(&((char*)pLocal12)[(unsigned int)(long long)bcString::Size(pArg3)]), "outBytes.Data() + encodingTableSize == data + outESpec.Size()");
    sub_000000014353ACD0((Object_14353ACD0*)pArg1);
    unsigned char nLocal13 = 1;
    sub_00000001435420A0(&tLocal5.n28);
    sub_00000001435420A0(&tLocal5);
    return (unsigned char)nLocal13;
}
