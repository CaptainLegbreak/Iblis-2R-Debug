// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemSpotStrc;
struct Object_1406A5900_1;
struct UNIT;
struct D2InventoryStrc;
struct Object_1406A5900_1
{
    void* _unk0x00[3];
};
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};

bool sub_000000014036B040();   // 0x000000014036B040
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140A6A4C0(void*, void*);   // 0x0000000140A6A4C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130

// 0x00000001406A5900
bool ClientTradeInsertItem(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3, D2ItemSpotStrc* pArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (pArg4->n00)
    {
    case 4:
        UNITS_ChangeAnimMode(pArg3, 4);
        sub_0000000140A3F3F0(pArg3, 0);
        sub_0000000140A43DE0(pArg3, 255);
        sub_0000000140A6D250(pArg2, (UNIT*)pArg3);
        break;
    case 1:
        UNITS_ChangeAnimMode(pArg3, 1);
        sub_0000000140A3F3F0(pArg3, (unsigned char)pArg4->n0C);
        sub_0000000140A43DE0(pArg3, 255);
        sub_0000000140A6C510(pArg2, pArg3, pArg4->n0C);
        if (sub_0000000140A3F330(pArg3) == 4 || sub_0000000140A3F330(pArg3) == 5)
            INVENTORY_UpdateWeaponGUIDOnInsert(pArg2, pArg3);
        break;
    case 0:
        UNITS_ChangeAnimMode(pArg3, 0);
        sub_0000000140A3F3F0(pArg3, 0);
        nLocal4 = pArg4->n04;
        nLocal3 = sub_00000001409F8DC0(pArg1, pArg4->n04, !sub_000000014036B040() ? 1 : 0);
        nLocal2 = pArg4->n0A;
        nLocal1 = pArg4->n08;
        INVENTORY_PlaceItemAtInventoryPage(pArg2, pArg3, nLocal1, nLocal2, nLocal3, 0, nLocal4);
        break;
    case 2:
        UNITS_ChangeAnimMode(pArg3, 2);
        sub_0000000140A3F3F0(pArg3, 0);
        sub_0000000140A43DE0(pArg3, 255);
        sub_0000000140A6DD10(pArg2, pArg3, pArg4->n08);
    }
    D2ItemSpotStrc* pLocal5 = pArg4;
    Object_1406A5900_1 tLocal6;
    void* pLocal7 = sub_0000000140A6A180(&tLocal6, pArg3);
    return sub_0000000140A6A4C0(pLocal7, pLocal5);
}
