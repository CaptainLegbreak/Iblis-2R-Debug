// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A4A230;
struct Object_140A4A230_1;
struct Object_140A4A230
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_140A4A230_1
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
    short n32;                          // 0x32
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0

// 0x0000000140A4A230
int ITEMS_GetSetItemsMask(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg2) != 5)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x165A);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000140A40920((UNIT*)pArg2);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140A4A230* pLocal4 = (Object_140A4A230*)sub_000000014040F000(nLocal3, nLocal2);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = pLocal4->n30;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal7 = sub_00000001408B8550(nLocal6, nLocal5);
    if (!pLocal7)
    {
        return 0;
    }
    int nLocal8 = 0;
    void* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal9)
    {
        if (sub_0000000140A725A0((UNIT*)pLocal9) == 3)
        {
            void* pLocal10 = sub_0000000140A72430((UNIT*)pLocal9);
            if (pLocal10 && UnitGetType((UNIT*)pLocal10) == 4 && (nArg3 || pLocal10 != pArg2) && sub_0000000140A3F7E0((UNIT*)pLocal10) == 5 && !ITEMSDataTestFlagsDebug((UNIT*)pLocal10, 0x4000, 0x1676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") && !ITEMSDataTestFlagsDebug((UNIT*)pLocal10, 256, 0x1676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
            {
                int nLocal11 = sub_0000000140A40920((UNIT*)pLocal10);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pLocal10);
                Object_140A4A230_1* pLocal13 = (Object_140A4A230_1*)sub_000000014040F000(nLocal12, nLocal11);
                if (pLocal13 && pLocal13->n30 == pLocal4->n30)
                {
                    nLocal8 |= 1 << pLocal13->n32;
                }
            }
        }
        pLocal9 = sub_0000000140A72320((UNIT*)pLocal9);
    }
    return nLocal8;
}
