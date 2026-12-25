// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2InventoryStrc D2InventoryStrc;
typedef struct Object_140A71B00 Object_140A71B00;
typedef struct UNIT UNIT;
struct Object_140A71B00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x16];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A71B00
int sub_0000000140A71B00(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_140A71B00 tLocal1;
    int nLocal2;
    UNIT* pLocal3;
    UNIT* pLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    unsigned char nLocal9;
    unsigned char nLocal10;
    D2InventoryStrc* pLocal11 = 0;
    pLocal4 = 0;
    pLocal3 = 0;
    nLocal5 = 0;
    nLocal7 = 0;
    nLocal6 = 0;
    nLocal10 = 1;
    nLocal9 = 1;
    if (!pArg1 || UnitGetType(pArg1))
        return 0;
    pLocal11 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1660);
    if (!pLocal11)
        return 0;
    nLocal8 = nArg2;
    if (nLocal8 != 0 && nLocal8 != 1 && nLocal8 != 2 && nLocal8 != 3 && nLocal8 != 4)
    {
    }
    else
        goto Label13;
    return 0;
Label13:
    if (nArg3 < 0 || nArg4 < 0 || nArg5 <= 0 || nArg6 <= 0)
        return 0;
    nLocal2 = sub_00000001409F8DC0(pArg1, (unsigned char)nArg2, nArg7);
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal2, 0, &tLocal1);
    if (nArg5 > tLocal1.n00 || nArg3 >= tLocal1.n00 || nArg3 + nArg5 > tLocal1.n00)
        return 0;
    if (nArg6 > tLocal1.n01 || nArg4 >= tLocal1.n01 || nArg4 + nArg6 > tLocal1.n01)
        return 0;
    pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal11);
    for (; pLocal4; pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4))
    {
        if (sub_0000000140A725A0(pLocal4) != 1)
            continue;
        pLocal3 = (UNIT*)sub_0000000140A72430(pLocal4);
        if (sub_0000000140A43D20(pLocal3) != nArg2)
            continue;
        nLocal7 = UnitGetGameX(pLocal3);
        nLocal6 = UnitGetGameY(pLocal3);
        sub_0000000140A42040(pLocal3, &nLocal10, &nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x169D);
        if (nLocal7 >= nArg3 + nArg5 || nLocal7 + nLocal10 <= nArg3)
            continue;
        if (nLocal6 >= nArg4 + nArg6 || nLocal6 + nLocal9 <= nArg4)
            continue;
        if (nLocal5 == 0 && nArg8 != -1 && UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x16B1) == nArg8 && (nArg9 == 0 || nLocal7 == nArg3 && nLocal6 == nArg4))
            nLocal5 = 1;
        else
            return 0;
    }
    if (nArg8 == -1 || nLocal5 != 0)
        return 1;
    return 0;
}
