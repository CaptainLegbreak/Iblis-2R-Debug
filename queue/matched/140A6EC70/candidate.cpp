// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140420460;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A7B580;
struct Object_140A7B580_1;
struct Object_140B10880;
struct UNIT;
struct Object_140A6EC70;
struct Object_140A6EC70_1;
struct Object_140A6EC70_2;
struct Object_140A6EC70_3;
struct Object_140A6EC70
{
    int n00;                            // 0x00
};
struct Object_140A6EC70_1
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140A6EC70_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6EC70_3
{
    int n00;                            // 0x00
};

extern char g_00000001499A4C38[];   // 0x00000001499A4C38
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* begin(void*);   // 0x000000014070C780
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
int sub_0000000140A455E0(void*, short, int);   // 0x0000000140A455E0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void* sub_0000000140A7B580(Object_140A7B580*, void*, Object_140A7B580_1*);   // 0x0000000140A7B580
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
void sub_0000000140B10940(unsigned char, int, short*);   // 0x0000000140B10940
void sub_0000000140B109D0(unsigned char, int, int*);   // 0x0000000140B109D0

// 0x0000000140A6EC70
int sub_0000000140A6EC70(void* hInventory, void* pArg2, Object_140A6EC70_3* pArg3, void* pArg4)
{
#line 3282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6EC70* pLocal1 = (Object_140A6EC70*)hInventory;
#line 3292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 3298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
#line 3304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    if (!sub_0000000140A45440((UNIT*)pArg2))
    {
        return 0;
    }
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140A42040(pArg2, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xCF3);
    if (nLocal2 != 1 || nLocal3 != 1)
    {
        return 0;
    }
    void* pLocal4 = sub_0000000140A6C8B0(hInventory, 8);
    int nLocal5 = 2;
    if (pLocal4)
    {
        nLocal5 = sub_00000001409F8A90((UNIT*)pLocal4);
    }
    Object_140A6EC70_1 tLocal6;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, 0, (Object_140B10880*)(&tLocal6));
    Object_140A6EC70_2* pLocal7 = (Object_140A6EC70_2*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal7)
    {
        return 0;
    }
    unsigned short aLocal8[4];
    sub_0000000140B10940(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, (short*)aLocal8);
    int aLocal9[4];
    sub_0000000140B109D0(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, (int*)aLocal9);
    int nLocal10 = 0;
    for (; nLocal10 < 4; ++nLocal10)
    {
        void* pLocal11 = (void*)((long long*)pLocal7->p18)[nLocal10];
        unsigned char nLocal12 = (pLocal11 ? sub_0000000140A45500((UNIT*)pArg2, (UNIT*)pLocal11) : sub_0000000140A455E0(pArg2, (short)aLocal8[nLocal10], aLocal9[nLocal10])) ? true : false;
        if (nLocal12)
        {
            short nLocal13 = (short)(*(unsigned short*)((char*)&nLocal10 + 0));
            for (; nLocal13 < tLocal6.n04; nLocal13 = (short)(nLocal13 + 4))
            {
                if (!((long long*)pLocal7->p18)[(long long)nLocal13] && sub_0000000140A7B580((Object_140A7B580*)begin(pArg4), sub_0000000140420460((Object_140420460*)pArg4), (Object_140A7B580_1*)(&nLocal13)) == sub_0000000140420460((Object_140420460*)pArg4))
                {
                    pArg3->n00 = nLocal13;
                    return 1;
                }
            }
        }
    }
    return 0;
}
