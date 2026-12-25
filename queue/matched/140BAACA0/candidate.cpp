// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2InventoryStrc;
struct Object_140BAACA0;
struct Object_140BAACA0_1;
struct Object_140BAACA0_2;
struct Object_140BC0770;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BAACA0_2
{
    char _unk0x00[0x18];
};
struct Object_140BAACA0_1
{
    char _unk0x00[0x10];
};
struct Object_140BAACA0
{
    char _unk0x00[0x31F0];
};
struct Object_140BC0770
{
    char _unk0x00[0xC90];
};

void* sub_0000000140539C20(void*);   // 0x0000000140539C20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC0770(Object_140BC0770*, void*);   // 0x0000000140BC0770
void* sub_0000000140BC0860(void*, void*);   // 0x0000000140BC0860
void* sub_0000000140BC12D0(void*);   // 0x0000000140BC12D0
void* sub_0000000140BC1300(void*);   // 0x0000000140BC1300
void sub_0000000140BC18E0(void*);   // 0x0000000140BC18E0
void sub_0000000140BC1900(void*);   // 0x0000000140BC1900
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4250(void*);   // 0x0000000140BC4250
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000140BC4BE0(void*);   // 0x0000000140BC4BE0
void sub_0000000140C08680(void*, void*);   // 0x0000000140C08680
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
void sub_0000000140C75290(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BAACA0
int sub_0000000140BAACA0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_140BAACA0 tLocal1;
    sub_0000000140BC1300(&tLocal1);
    Object_140BC0770 tLocal2;
    sub_0000000140BC12D0(&tLocal2);
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8C7)); pLocal3; pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3))
    {
        Object_140BAACA0_1 tLocal4;
        sub_0000000140BC0860(&tLocal1, sub_0000000140A6A180(&tLocal4, pLocal3));
        int nLocal5 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CA);
        sub_0000000140BC0770(&tLocal2, &nLocal5);
    }
    UNIT* pLocal6 = INVENTORYGetHandItem(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CC));
    if (pLocal6)
    {
        Object_140BAACA0_2 tLocal7;
        sub_0000000140BC0860(&tLocal1, sub_0000000140A6A180(&tLocal7, pLocal6));
        int nLocal8 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CF);
        sub_0000000140BC0770(&tLocal2, &nLocal8);
    }
    void* pLocal9 = sub_0000000140BC4BE0(&tLocal1);
    void* pLocal10 = sub_0000000140539C20(&tLocal2);
    void* pLocal11 = sub_0000000140BC4250(&tLocal1);
    bool removed = sub_0000000140C66C50(pArg2, nullptr, pLocal11, nullptr, pLocal10, nullptr, pLocal9, 1);
#line 2258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(removed);
    if (0)
        sub_0000000140BBFFF0(&removed);
    Object_140BC0770* pLocal12 = &tLocal2;
    int* pLocal13 = (int*)sub_0000000140BC4160(pLocal12);
    for (int* pLocal14 = (int*)sub_0000000140BC4450(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        int* pLocal15 = pLocal13;
        sub_0000000140C08680(pArg1, SUNIT_GetServerUnit(pArg1, 4, *pLocal15));
    }
    int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8D7);
    unsigned char nLocal17 = UnitGetType(pArg2);
    D2ClientStrc* pLocal18 = UnitGetClient(pArg2);
    sub_0000000140C75290(pLocal18, 146, nLocal17, nLocal16);
    int nLocal19 = 1;
    sub_0000000140BC18E0(&tLocal2);
    sub_0000000140BC1900(&tLocal1);
    return nLocal19;
}
