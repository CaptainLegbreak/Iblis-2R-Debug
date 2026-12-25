// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143742FA0;
struct Object_143742FA0_1;
struct Object_143742FA0_10;
struct Object_143742FA0_11;
struct Object_143742FA0_12;
struct Object_143742FA0_13;
struct Object_143742FA0_14;
struct Object_143742FA0_2;
struct Object_143742FA0_3;
struct Object_143742FA0_4;
struct Object_143742FA0_5;
struct Object_143742FA0_6;
struct Object_143742FA0_7;
struct Object_143742FA0_8;
struct Object_143742FA0_9;
struct Object_143742FA0_14
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143742FA0_13
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742FA0_12
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143742FA0_11
{
    char _unk0x00[0x68];
    Object_143742FA0_10* p68;               // 0x68
};
struct Object_143742FA0_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
};
struct Object_143742FA0_9
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143742FA0_8
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742FA0_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143742FA0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742FA0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742FA0_4
{
    char _unk0x00[0x38];
    unsigned long long n38;                 // 0x38
};
struct Object_143742FA0_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143742FA0_2
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};
struct Object_143742FA0_1
{
    char _unk0x00[0x68];
    Object_143742FA0* p68;                  // 0x68
};
struct Object_143742FA0
{
    virtual void Slot0();
    virtual int Slot1();
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_0000000143742A40(void*);   // 0x0000000143742A40

// 0x0000000143742FA0
void sub_0000000143742FA0(void* pArg1, unsigned int nArg2)
{
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_0000000143742A40(pArg1)), "self().is_attached()");
    Object_143742FA0* pLocal1 = ((Object_143742FA0_1*)sub_0000000143742A40(pArg1))->p68;
    unsigned int nLocal2 = pLocal1->Slot1();
    unsigned long long nLocal3 = (unsigned long long)nLocal2 - ((Object_143742FA0_2*)sub_0000000143742A40(pArg1))->n40;
    if (nLocal3 <= (unsigned long long)nArg2 && nArg2 < nLocal2)
    {
        long long nLocal4 = (unsigned long long)nArg2 - nLocal3;
        long long* pLocal5 = (long long*)(&((Object_143742FA0_3*)sub_0000000143742A40(pArg1))->n38);
        *pLocal5 += nLocal4;
        if (((Object_143742FA0_4*)sub_0000000143742A40(pArg1))->n38 >= (long long)sub_0000000140486430(&((Object_143742FA0_5*)sub_0000000143742A40(pArg1))->n20) + (long long)sub_000000014039A0F0(&((Object_143742FA0_6*)sub_0000000143742A40(pArg1))->n20))
        {
            long long* pLocal6 = (long long*)(&((Object_143742FA0_7*)sub_0000000143742A40(pArg1))->n38);
            *pLocal6 -= (long long)sub_000000014039A0F0(&((Object_143742FA0_8*)sub_0000000143742A40(pArg1))->n20);
        }
        long long* pLocal7 = (long long*)(&((Object_143742FA0_9*)sub_0000000143742A40(pArg1))->n40);
        *pLocal7 -= nLocal4;
        return;
    }
    Object_143742FA0_10* pLocal8 = ((Object_143742FA0_11*)sub_0000000143742A40(pArg1))->p68;
    pLocal8->Slot2(nArg2);
    ((Object_143742FA0_12*)sub_0000000143742A40(pArg1))->p38 = sub_0000000140486430(&((Object_143742FA0_13*)sub_0000000143742A40(pArg1))->n20);
    ((Object_143742FA0_14*)sub_0000000143742A40(pArg1))->p40 = nullptr;
}
