// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A7FFC0;
struct UNIT;
struct Object_140A6EA40;
struct Object_140A6EA40_1;
struct Object_140A6EA40_2;
struct Object_140A6EA40
{
    int n00;                            // 0x00
};
struct Object_140A6EA40_1
{
    long long _unk0x00[7];
};
struct Object_140A6EA40_2
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A457A0(UNIT*);   // 0x0000000140A457A0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6EC70(void*, void*, void*, void*);   // 0x0000000140A6EC70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void D2BeltSlotsStrc(void*);   // 0x0000000140A7B7D0
void sub_0000000140A7B880(void*);   // 0x0000000140A7B880
void sub_0000000140A7FFC0(Object_140A7FFC0*, void*);   // 0x0000000140A7FFC0

// 0x0000000140A6EA40
int sub_0000000140A6EA40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_140A6EA40* pArg5)
{
    if (!pArg2 || !pArg3 || !pArg4)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xCA7);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal1))
    {
        return 0;
    }
    pArg5->n00 = 0;
    Object_140A6EA40_1 tLocal2;
    D2BeltSlotsStrc(&tLocal2);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    for (; pLocal3; pLocal3 = sub_0000000140A72320((UNIT*)pLocal3))
    {
        Object_140A6EA40_2 tLocal4;
        if (sub_0000000140A725A0((UNIT*)pLocal3) == 1 && !sub_0000000140A43D20((UNIT*)pLocal3) && sub_0000000140A45440((UNIT*)pLocal3) && sub_0000000140A457A0((UNIT*)pLocal3) && !UnitGetMode((UNIT const*)pLocal3) && sub_0000000140A6EC70(pLocal1, pLocal3, &tLocal4, &tLocal2))
        {
            int nLocal5 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xCBC);
            unsigned short nLocal6 = tLocal4.n00;
            sub_0000000140A7FFC0((Object_140A7FFC0*)(&tLocal2), &nLocal6);
            ((int*)pArg2)[pArg5->n00] = nLocal5;
            int nLocal7 = sub_00000001409F7610(pLocal3);
            ((int*)pArg3)[pArg5->n00] = nLocal7;
            ((unsigned char*)pArg4)[pArg5->n00] = *(unsigned char*)((char*)&tLocal4 + 0);
            ++pArg5->n00;
        }
    }
    int nLocal8 = 1;
    sub_0000000140A7B880(&tLocal2);
    return nLocal8;
}
