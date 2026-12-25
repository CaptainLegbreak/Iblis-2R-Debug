// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143742CB0;
struct Object_143742CB0_1;
struct Object_143742CB0_10;
struct Object_143742CB0_11;
struct Object_143742CB0_12;
struct Object_143742CB0_13;
struct Object_143742CB0_14;
struct Object_143742CB0_2;
struct Object_143742CB0_3;
struct Object_143742CB0_4;
struct Object_143742CB0_5;
struct Object_143742CB0_6;
struct Object_143742CB0_7;
struct Object_143742CB0_8;
struct Object_143742CB0_9;
struct Object_143742CB0_14
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143742CB0_13
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143742CB0_12
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143742CB0_11
{
    char _unk0x00[0x48];
    Object_143742CB0_10* p48;               // 0x48
};
struct Object_143742CB0_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
};
struct Object_143742CB0_9
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143742CB0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143742CB0_7
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143742CB0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143742CB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143742CB0_4
{
    char _unk0x00[0x28];
    unsigned long long n28;                 // 0x28
};
struct Object_143742CB0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143742CB0_2
{
    char _unk0x00[0x30];
    long long n30;                          // 0x30
};
struct Object_143742CB0_1
{
    char _unk0x00[0x48];
    Object_143742CB0* p48;                  // 0x48
};
struct Object_143742CB0
{
    virtual void Slot0();
    virtual int Slot1();
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000143740DD0(void*);   // 0x0000000143740DD0
void* sub_0000000143742A00(void*);   // 0x0000000143742A00

// 0x0000000143742CB0
void sub_0000000143742CB0(void* pArg1, unsigned int nArg2)
{
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740DD0(sub_0000000143742A00(pArg1)), "self().is_attached()");
    Object_143742CB0* pLocal1 = ((Object_143742CB0_1*)sub_0000000143742A00(pArg1))->p48;
    unsigned int nLocal2 = pLocal1->Slot1();
    unsigned long long nLocal3 = (unsigned long long)nLocal2 - ((Object_143742CB0_2*)sub_0000000143742A00(pArg1))->n30;
    if (nLocal3 <= (unsigned long long)nArg2 && nArg2 < nLocal2)
    {
        long long nLocal4 = (unsigned long long)nArg2 - nLocal3;
        long long* pLocal5 = (long long*)(&((Object_143742CB0_3*)sub_0000000143742A00(pArg1))->n28);
        *pLocal5 += nLocal4;
        if (((Object_143742CB0_4*)sub_0000000143742A00(pArg1))->n28 >= (long long)sub_0000000140486430(&((Object_143742CB0_5*)sub_0000000143742A00(pArg1))->n10) + (long long)sub_000000014039A0F0(&((Object_143742CB0_6*)sub_0000000143742A00(pArg1))->n10))
        {
            long long* pLocal6 = (long long*)(&((Object_143742CB0_7*)sub_0000000143742A00(pArg1))->n28);
            *pLocal6 -= (long long)sub_000000014039A0F0(&((Object_143742CB0_8*)sub_0000000143742A00(pArg1))->n10);
        }
        long long* pLocal7 = (long long*)(&((Object_143742CB0_9*)sub_0000000143742A00(pArg1))->n30);
        *pLocal7 -= nLocal4;
        return;
    }
    Object_143742CB0_10* pLocal8 = ((Object_143742CB0_11*)sub_0000000143742A00(pArg1))->p48;
    pLocal8->Slot2(nArg2);
    ((Object_143742CB0_12*)sub_0000000143742A00(pArg1))->p28 = sub_0000000140486430(&((Object_143742CB0_13*)sub_0000000143742A00(pArg1))->n10);
    ((Object_143742CB0_14*)sub_0000000143742A00(pArg1))->p30 = nullptr;
}
