// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2InventoryStrc;
struct Object_1406A8E30;
struct Object_1406A8E30_1;
struct Object_1406A8E30_2;
struct Object_1406AD570;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct UNIT;
struct Object_1406A8E30_2
{
    int n00;                                // 0x00
};
struct Object_1406A8E30_1
{
    void* _unk0x00[2];
};
struct Object_1406A8E30
{
    char _unk0x00[0x100];
};
struct Object_140A71E90
{
    char _unk0x00[0x18];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001406AD570(Object_1406AD570*, void*);   // 0x00000001406AD570
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs its verified types are not declared in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A120(void*, int, int);   // 0x0000000140A6A120
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x00000001406A8E30
bool sub_00000001406A8E30(Object_1406AD570* pArg1)
{
    Object_1406A8E30 tLocal1 = {};
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x48E);
    for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)ItemGetNextItem(pLocal4))
    {
        if (!UnitGetMode((UNIT const*)pLocal4) && !ItemGetInvPage(pLocal4))
        {
            int nLocal5 = sub_00000001409F7610(pLocal4);
            Object_1406A8E30_1 tLocal6;
            sub_0000000140A72100(pLocal4, sub_0000000140A6A120(&tLocal6, 0, nLocal5), &tLocal1);
        }
    }
    unsigned char nLocal7 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_140A71E90 tLocal8;
    sub_0000000140B0CE20(nLocal7, sub_00000001409F8DC0(pLocal2, 0, !sub_000000014036B040() ? 1 : 0), 0, &tLocal8);
    for (UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal9; pLocal9 = (UNIT*)ItemGetNextItem(pLocal9))
    {
        if (!UnitGetMode((UNIT const*)pLocal9) && ItemGetInvPage(pLocal9) == 1)
        {
            Object_1406A8E30_2 tLocal10 = {};
            void* pLocal11;
            sub_0000000140A6A120(&pLocal11, 0, tLocal10.n00);
            if (!sub_0000000140A71E90(pLocal9, (Object_140A71E90_3*)(&pLocal11), &tLocal8, &tLocal1))
                return false;
            sub_0000000140A72100(pLocal9, &pLocal11, &tLocal1);
            void* pLocal12;
            sub_00000001406AD570(pArg1, &pLocal12);
        }
    }
    return true;
}
