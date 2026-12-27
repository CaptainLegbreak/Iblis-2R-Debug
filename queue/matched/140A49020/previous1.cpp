// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140420460;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A49020;
struct Object_140A49020_1;
struct Object_140A49020_2;
struct Object_140A49020_3;
struct Object_140A49020_4;
struct Object_140A49020_5;
struct Object_140A49020_6;
struct Object_140A49020_7;
struct Object_140A49020_8;
struct Object_140A49020_9;
struct Object_140A49020_10;
struct Object_140A49020_11;
struct Object_140A49020_12;
struct Object_140A49020_13;
struct Object_140A49020_14;
struct Object_140A49020
{
    char _unk0x00[0x4B0];
    unsigned char n4B0;                 // 0x4B0
};
struct Object_140A49020_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A49020_2
{
    char _unk0x00[0x2A];
    short n2A;                          // 0x2A
    unsigned char n2C;                  // 0x2C
};
struct Object_140A49020_3
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
};
struct Object_140A49020_4
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140A49020_6
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};
struct Object_140A49020_7
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_8
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};
struct Object_140A49020_9
{
    char _unk0x00[0x3C];
    char n3C;                           // 0x3C
    char n3D;                           // 0x3D
};
struct Object_140A49020_10
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};
struct Object_140A49020_11
{
    char _unk0x00[0x44];
    char n44;                           // 0x44
    char n45;                           // 0x45
};
struct Object_140A49020_12
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};
struct Object_140A49020_13
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_14
{
    char _unk0x00[0x151];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* begin(void*);   // 0x000000014070C780
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned short sub_0000000140A3F980(UNIT*);   // 0x0000000140A3F980
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
unsigned char sub_0000000140A501F0(int, int);   // 0x0000000140A501F0
void* sub_0000000140A50330(UNIT*, UNIT*, bool*, int);   // 0x0000000140A50330
// iblis: differs the caller takes 8 bytes
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void* sub_0000000143EAA5B0(int, int);   // 0x0000000143EAA5B0

// 0x0000000140A49020
void* ITEMS_GetColor(void* pArg1, void* pArg2, Object_140A49020_5* pArg3, int nArg4)
{
    if (pArg2)
    {
        if (pArg1)
        {
            Object_140A49020* pLocal1 = (Object_140A49020*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
            void* pLocal2 = &pLocal1->n4B0;
            Object_140A49020_1* pLocal3 = (Object_140A49020_1*)begin(pLocal2);
            void* pLocal4 = sub_0000000140420460((Object_140420460*)pLocal2);
            for (; pLocal3 != pLocal4; pLocal3 = (Object_140A49020_1*)(&pLocal3->n02))
            {
                short nLocal5 = (short)pLocal3->n00;
                if (!StatsGetState_1409D1C80(pArg1, nLocal5))
                {
                    continue;
                }
                Object_140A49020_2* pLocal6 = (Object_140A49020_2*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pArg1), nLocal5);
                if (!pLocal6)
                {
                    continue;
                }
                if (pLocal6->n2C >= 21)
                {
                    continue;
                }
                if (ITEMSIsA((UNIT*)pArg2, pLocal6->n2A))
                {
                    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1462);
                    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
                    Object_140A49020_3* pLocal9 = (Object_140A49020_3*)DataTables_GetItemsTxt(nLocal8, nLocal7);
                    if (pLocal9)
                    {
                        return sub_0000000143EAA5B0(pLocal9->n151, pLocal6->n2C);
                    }
                }
            }
        }
        switch (sub_0000000140A3F7E0((UNIT*)pArg2))
        {
        case 4:
        case 6:
        {
            int nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                int nLocal11 = sub_0000000140A3FCB0((UNIT*)pArg2, nLocal10);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A49020_4* pLocal13 = (Object_140A49020_4*)sub_000000014095E190(nLocal12, nLocal11);
                if (pLocal13 && pLocal13->n56 != 255)
                {
                    int nLocal14 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1479);
                    unsigned char nLocal15 = UnitGetGameVersion((UNIT const*)pArg2);
                    Object_140A49020_6* pLocal16 = (Object_140A49020_6*)DataTables_GetItemsTxt(nLocal15, nLocal14);
                    pArg3->n00 = sub_0000000140A501F0(pLocal16->n151, pLocal13->n56);
                    if (nArg4)
                    {
                        return sub_0000000143EAA5B0(pLocal16->n152, pLocal13->n56);
                    }
                    else
                    {
                        return sub_0000000143EAA5B0(pLocal16->n151, pLocal13->n56);
                    }
                }
            }
            nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                int nLocal17 = sub_0000000140A3FB10((UNIT*)pArg2, nLocal10);
                unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A49020_7* pLocal19 = (Object_140A49020_7*)sub_000000014095E190(nLocal18, nLocal17);
                if (pLocal19 && pLocal19->n56 != 255)
                {
                    int nLocal20 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1489);
                    unsigned char nLocal21 = UnitGetGameVersion((UNIT const*)pArg2);
                    Object_140A49020_8* pLocal22 = (Object_140A49020_8*)DataTables_GetItemsTxt(nLocal21, nLocal20);
                    pArg3->n00 = sub_0000000140A501F0(pLocal22->n151, pLocal19->n56);
                    if (nArg4)
                    {
                        return sub_0000000143EAA5B0(pLocal22->n152, pLocal19->n56);
                    }
                    else
                    {
                        return sub_0000000143EAA5B0(pLocal22->n151, pLocal19->n56);
                    }
                }
            }
            break;
        }
        case 7:
        {
            int nLocal23 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1496);
            unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_10* pLocal25 = (Object_140A49020_10*)DataTables_GetItemsTxt(nLocal24, nLocal23);
            if (!pLocal25)
            {
                return 0;
            }
            if (sub_0000000140A40920((UNIT*)pArg2) < 0)
            {
                return 0;
            }
            int nLocal26 = sub_0000000140A40920((UNIT*)pArg2);
            unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_9* pLocal28 = (Object_140A49020_9*)sub_000000014040F100(nLocal27, nLocal26);
            if (!pLocal28)
            {
                return 0;
            }
            if (nArg4 && pLocal28->n3D >= 0)
            {
                pArg3->n00 = sub_0000000140A501F0(pLocal25->n151, pLocal28->n3C);
                return sub_0000000143EAA5B0(pLocal25->n152, pLocal28->n3D);
            }
            else
            {
                if (!nArg4 && pLocal28->n3C >= 0)
                {
                    pArg3->n00 = sub_0000000140A501F0(pLocal25->n151, pLocal28->n3C);
                    return sub_0000000143EAA5B0(pLocal25->n151, pLocal28->n3C);
                }
            }
            return 0;
            break;
        }
        case 5:
        {
            int nLocal29 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14B4);
            unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_12* pLocal31 = (Object_140A49020_12*)DataTables_GetItemsTxt(nLocal30, nLocal29);
            if (!pLocal31)
            {
                return 0;
            }
            int nLocal32 = sub_0000000140A40920((UNIT*)pArg2);
            unsigned char nLocal33 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_11* pLocal34 = (Object_140A49020_11*)sub_000000014040F000(nLocal33, nLocal32);
            if (!pLocal34)
            {
                return 0;
            }
            if (nArg4 && pLocal34->n45 >= 0)
            {
                pArg3->n00 = sub_0000000140A501F0(pLocal31->n151, pLocal34->n44);
                return sub_0000000143EAA5B0(pLocal31->n152, pLocal34->n45);
            }
            else
            {
                if (!nArg4 && pLocal34->n44 >= 0)
                {
                    pArg3->n00 = sub_0000000140A501F0(pLocal31->n151, pLocal34->n44);
                    return sub_0000000143EAA5B0(pLocal31->n151, pLocal34->n44);
                }
            }
            return 0;
            break;
        }
        default:
        {
            if (sub_0000000140A47350((UNIT*)pArg2) && sub_0000000140A476E0((UNIT*)pArg2) > 0 && ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x800, 0x14CC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
            {
                void* pLocal35 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14CF);
                void* pLocal36 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal35);
                if (pLocal36)
                {
                    void* pLocal37 = sub_0000000140A72430((UNIT*)pLocal36);
                    void* pLocal38 = sub_0000000140A50330((UNIT*)pArg2, (UNIT*)pLocal37, (bool*)pArg3, nArg4);
                    if (pLocal38)
                    {
                        return pLocal38;
                    }
                }
            }
        }
        }
        int nLocal39 = sub_0000000140A3F980((UNIT*)pArg2);
        unsigned char nLocal40 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_140A49020_13* pLocal41 = (Object_140A49020_13*)sub_000000014095E190(nLocal40, nLocal39);
        if (pLocal41 && pLocal41->n56 != 255)
        {
            int nLocal42 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14E2);
            unsigned char nLocal43 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_14* pLocal44 = (Object_140A49020_14*)DataTables_GetItemsTxt(nLocal43, nLocal42);
            pArg3->n00 = sub_0000000140A501F0(pLocal44->n151, pLocal41->n56);
            if (nArg4)
            {
                return sub_0000000143EAA5B0(pLocal44->n152, pLocal41->n56);
            }
            else
            {
                return sub_0000000143EAA5B0(pLocal44->n151, pLocal41->n56);
            }
        }
    }
    return 0;
}
