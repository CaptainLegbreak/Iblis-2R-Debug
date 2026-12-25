// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140656C00;
struct Object_1409F4B40;
struct UNIT;
struct Object_14064FF50;
struct Object_14064FF50_1;
struct Object_14064FF50_2;
struct Object_14064FF50_3;
struct Object_14064FF50_4;
#pragma pack(push, 1)
struct Object_14064FF50
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
struct Object_14064FF50_1
{
    int n00;                            // 0x00
};
struct Object_14064FF50_2
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_14064FF50_3
{
    long long _unk0x00[3];
};
struct Object_14064FF50_4
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
bool sub_0000000140650470(UNIT*);   // 0x0000000140650470
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A44420(void*);   // 0x0000000140A44420
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x000000014064FF50
void sub_000000014064FF50(Object_14064FF50* pArg1)
{
    switch ((long long)sub_0000000140536350())
    {
    case 0:
    {
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        if (!pLocal1)
        {
            break;
        }
        if (pArg1->n01 == 0xFFFF)
        {
            break;
        }
        void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA4E));
        for (; pLocal2; pLocal2 = sub_0000000140A72320((UNIT*)pLocal2))
        {
            if ((unsigned short)sub_0000000140A44420(pLocal2) != pArg1->n01)
            {
                continue;
            }
            if (ITEMSIsA((UNIT*)pLocal2, 18) && StatsGetCurrentStat((UNIT*)pLocal2, 70, 0) <= 0)
            {
                continue;
            }
            if (UnitGetMode((UNIT const*)pLocal2) == 2)
            {
                break;
            }
            if (UnitGetMode((UNIT const*)pLocal2))
            {
                continue;
            }
            if (!sub_0000000140A43D20((UNIT*)pLocal2))
            {
                break;
            }
        }
        if (!pLocal2)
        {
            break;
        }
        if (sub_0000000140650470((UNIT*)pLocal2))
        {
            break;
        }
        if (UnitGetMode((UNIT const*)pLocal2) != 2)
        {
            Object_14064FF50_1 tLocal5 = {};
            int nLocal3 = sub_00000001409F7610(pLocal2);
            int nLocal4 = tLocal5.n00;
            int nLocal6 = nLocal4;
            int nLocal7 = nLocal6;
            int nLocal8 = nLocal7;
            int nLocal9 = nLocal8;
            int nLocal10 = UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA75);
            int nLocal11 = nLocal3;
            int nLocal12 = nLocal11;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13;
            int nLocal15 = nLocal14;
            int nLocal16 = sub_0000000140A43D20((UNIT*)pLocal2);
            int nLocal17 = UnitGetMode((UNIT const*)pLocal2);
            int nLocal18 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA73);
            unsigned char nLocal19 = (unsigned char)sub_0000000140923CC0(pLocal2);
            sub_0000000140482AE0(nLocal19, nLocal18, nLocal17, nLocal16, nLocal15, nLocal10, 0, 255, nLocal9, 0, 0, 0);
            return;
        }
            Object_14064FF50_2 tLocal20;
        sub_000000014064A870((Object_140656C00*)(&tLocal20), UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA79), (UNIT*)pLocal2);
        Object_14064FF50_4 tLocal27 = {};
        int nLocal21 = sub_00000001409F7610(pLocal2);
            Object_14064FF50_3 tLocal23;
        void* pLocal22 = sub_0000000140560FA0(&tLocal23);
        void* pLocal24 = sub_0000000140560FA0(&tLocal20.n0C);
        void* pLocal25 = sub_0000000140560FA0(&tLocal20);
        int nLocal26 = tLocal27.n00;
        int nLocal28 = nLocal26;
        int nLocal29 = nLocal28;
        int nLocal30 = nLocal29;
        int nLocal31 = nLocal30;
        int nLocal32 = nLocal31;
        int nLocal33 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA7D);
        int nLocal34 = nLocal21;
        int nLocal35 = nLocal34;
        int nLocal36 = nLocal35;
        int nLocal37 = nLocal36;
        int nLocal38 = nLocal37;
        int nLocal39 = nLocal38;
        int nLocal40 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA7B);
        unsigned char nLocal41 = (unsigned char)sub_0000000140923CC0(pLocal2);
        sub_0000000140482AE0(nLocal41, nLocal40, 2, 255, nLocal39, nLocal33, 0, 255, nLocal32, pLocal25, pLocal24, pLocal22);
    }
    }
}
