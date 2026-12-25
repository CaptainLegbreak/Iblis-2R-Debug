// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140A2AAD0;
struct Object_140B3C830;
struct Object_140A2AAD0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x1DC];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
};
struct Object_140B3C830
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x24];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    Object_140A2AAD0* p98;                  // 0x98
    char _unk0xA0[0x120];
    void* p1C0;                             // 0x1C0
};

extern char g_0000000149E91908[];   // 0x0000000149E91908
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2D5F0(void*);   // 0x0000000140A2D5F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3C830(Object_140B3C830*);   // 0x0000000140B3C830
void sub_0000000140B7F360(void*);   // 0x0000000140B7F360
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2AAD0
void* sub_0000000140A2AAD0(Object_140A2AAD0* pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg1->n1F8 != 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eLevelId != LEVEL_ID_NONE");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3C830* pLocal1 = (Object_140B3C830*)sub_0000000140A2D5F0(sub_0000000141A00380());
    pLocal1->p98 = pArg1;
    pLocal1->n7C = nArg2;
    pLocal1->n78 = 4;
    pLocal1->p1C0 = sub_00000001403A6350(g_0000000149E91908, 5);
    if ((pLocal1->p1C0 < (void*)-2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom->uniqueId < UINT64_MAX - 1");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal1->n30), SEED_RollRandomNumber((D2SeedStrc*)(&pArg1->n1E4)));
    pLocal1->n08 = SEED_RollRandomNumber((D2SeedStrc*)(&pLocal1->n30));
    if (pArg1->n04 & 0x10)
        pLocal1->n58 |= 0x40000;
    switch (nArg2)
    {
    case 1:
        sub_0000000140B7F360(pLocal1);
        break;
    case 2:
        sub_0000000140B3C830(pLocal1);
    }
    return pLocal1;
}
