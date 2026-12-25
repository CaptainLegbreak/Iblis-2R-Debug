// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140554100;
struct Object_140554100_1;
struct Object_140554100_2;
struct Object_140554100_3;
struct Object_140554100_4;
struct Object_140554100_5;
struct Object_14055B8A0;
struct Object_14055B990;
struct Object_1409F4B40;
struct Object_140A6A120;
struct Object_140A6A180;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct UNIT;
struct Object_140554100_5
{
    void* _unk0x00[4];
};
struct Object_140554100_4
{
    int _unk0x00;
};
struct Object_140554100_3
{
    void* _unk0x00[4];
};
struct Object_140554100_2
{
    int n00;                                // 0x00
};
struct Object_140554100_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140554100
{
    char _unk0x00[0x100];
};
struct Object_140A6A120
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_140A6A180
{
    void* _unk0x00[2];
};
struct Object_140A71E90
{
    char _unk0x00[0x18];
};
struct Object_14055B8A0
{
    char _unk0x00[0x80];
};

int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014048D490(void*);   // 0x000000014048D490
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014055B880(void*);   // 0x000000014055B880
void* sub_000000014055B8A0(Object_14055B8A0*, void*);   // 0x000000014055B8A0
void* sub_000000014055B990(Object_14055B990*, void*);   // 0x000000014055B990
void* sub_000000014055BA80(void*, void*);   // 0x000000014055BA80
void* sub_000000014055BB70(void*);   // 0x000000014055BB70
void* sub_000000014055BCC0(void*, void*, void*, void*, void*);   // 0x000000014055BCC0
void* sub_000000014055BD70(void*, void*, void*, void*, void*);   // 0x000000014055BD70
void sub_000000014055C0A0(void*, void*, unsigned char);   // 0x000000014055C0A0
void* sub_000000014055CCD0(void*);   // 0x000000014055CCD0
void sub_000000014055D640(void*);   // 0x000000014055D640
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs its verified types are not declared in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140554100
void sub_0000000140554100(Object_14055B990* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (UnitGetItemCode(pArg2) == 0x20786F62)
    {
        sub_00000001404035E0(25, 0);
        Object_140554100 tLocal1 = {};
        for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x812)); pLocal2; pLocal2 = (UNIT*)ItemGetNextItem(pLocal2))
        {
            if (!UnitGetMode((UNIT const*)pLocal2) && !ItemGetInvPage(pLocal2) && (!nArg3 || pArg2 != pLocal2))
            {
                Object_140A6A180 tLocal3;
                sub_0000000140A72100(pLocal2, sub_0000000140A6A180(&tLocal3, pLocal2), &tLocal1);
            }
        }
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex()));
        Object_140A71E90 tLocal5;
        sub_0000000140B0CE20(nLocal4, sub_00000001409F8DC0(UnitGetControl(UnitGetControlIndex()), 0, !sub_000000014036B040() ? 1 : 0), 0, &tLocal5);
        Object_14055B8A0 tLocal6;
        sub_000000014055CCD0(&tLocal6);
        for (UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x822)); pLocal7; pLocal7 = (UNIT*)ItemGetNextItem(pLocal7))
        {
            if (!UnitGetMode((UNIT const*)pLocal7) && ItemGetInvPage(pLocal7) == 3)
                sub_000000014055B8A0(&tLocal6, &pLocal7);
        }
        Object_140554100_1 tLocal8 = {};
        unsigned char nLocal9 = tLocal8.n00;
        unsigned char nLocal10 = nLocal9;
        void* pLocal11 = sub_000000014055BB70(&tLocal6);
        void* pLocal12 = sub_000000014055B880(&tLocal6);
        sub_000000014055C0A0(pLocal12, pLocal11, nLocal10);
        Object_140554100_2 tLocal13 = {};
        Object_140A6A120 tLocal14;
        sub_0000000140A6A120(&tLocal14, 0, tLocal13.n00);
        Object_14055B8A0* pLocal15 = &tLocal6;
        UNIT** pLocal16 = (UNIT**)sub_000000014048D3C0(pLocal15);
        for (UNIT** pLocal17 = (UNIT**)sub_000000014048D490(pLocal15); pLocal16 != pLocal17; ++pLocal16)
        {
            UNIT** pLocal18 = pLocal16;
            if (sub_0000000140A71E90(*pLocal18, (Object_140A71E90_3*)(&tLocal14), &tLocal5, &tLocal1))
            {
                int nLocal19 = sub_00000001409F7610(*pLocal18);
                unsigned char nLocal20 = 1;
                int nLocal21 = UnitGetIdEx(*pLocal18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x82F);
                Object_140554100_3 tLocal22;
                sub_000000014055BA80(pArg1, sub_000000014055BCC0(&tLocal22, &nLocal21, &nLocal20, &nLocal19, &tLocal14.n08));
                sub_0000000140A72100(*pLocal18, &tLocal14, &tLocal1);
            }
            else
            {
                Object_140554100_4 tLocal23 = {};
                int nLocal24 = sub_00000001409F7610(*pLocal18);
                unsigned char nLocal25 = 0;
                int nLocal26 = UnitGetIdEx(*pLocal18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x834);
                Object_140554100_5 tLocal27;
                sub_000000014055B990(pArg1, sub_000000014055BD70(&tLocal27, &nLocal26, &nLocal25, &nLocal24, &tLocal23));
            }
        }
        sub_000000014055D640(&tLocal6);
    }
}
