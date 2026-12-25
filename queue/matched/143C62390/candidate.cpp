// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_143C62390;
struct Object_143C62390_1;
struct Object_143C62390_2;
struct Object_143C62390_3;
struct Object_143C62390_4;
struct Object_143C62390_5;
struct Object_143C62960;
struct sub_0000000143CA1600_Record;
struct Object_143C62390_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143C62390_4
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
};
struct Object_143C62390_3
{
    void* _unk0x00[2];
};
struct Object_143C62390_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143C62390_1
{
    void* _unk0x00[3];
};
struct Object_143C62390
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
void* sub_0000000143C62520();   // 0x0000000143C62520
void* sub_0000000143C62910(void*, void*);   // 0x0000000143C62910
void* sub_0000000143C62960(Object_143C62960*, void*, void*);   // 0x0000000143C62960
void* sub_0000000143C62D50(void*, void*, void*);   // 0x0000000143C62D50
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D056C0(void*, void*);   // 0x0000000143D056C0

// 0x0000000143C62390
void* sub_0000000143C62390(void* pArg1)
{
    Object_143C62960* pLocal1 = (Object_143C62960*)sub_0000000143C62520();
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = pArg1;
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    Object_143C62390 tLocal6;
    sub_000000014047EC10(pLocal1, &tLocal6, &tLocal5);
    FreeBuffer(tLocal5);
    Object_143C62390_1 tLocal7;
    if (sub_00000001404777B0(&tLocal6, sub_0000000143C62910(&tLocal7, pLocal1)))
        return sub_000000014033DC20(&((Object_143C62390_2*)sub_0000000140477B20(&tLocal6))->n28);
    void* pLocal8 = &sub_0000000143CA1600()->tMember50D230;
    void* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000143D056C0(pLocal8, pLocal9);
    if (!pLocal10)
        return nullptr;
    Object_143C62390_3 tLocal11;
    Object_143C62390_4 tLocal12;
    sub_0000000143C62960(pLocal1, &tLocal12, sub_0000000143C62D50(&tLocal11, &pArg1, &pLocal10));
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2SettingsService.cpp"
    D2_ASSERT_TEXT(tLocal12.n18, "insR.second");
    return sub_000000014033DC20(&((Object_143C62390_5*)sub_0000000140477B20(&tLocal12))->n28);
}
