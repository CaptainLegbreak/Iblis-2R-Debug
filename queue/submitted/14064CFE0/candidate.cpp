// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140651570;
struct Object_140651570_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A74310;
struct Object_14064CFE0;
struct Object_14064CFE0_1;
struct Object_14064CFE0_2;
struct Object_14064CFE0_3;
struct Object_14064CFE0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064CFE0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064CFE0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064CFE0_3
{
    long long _unk0x00[64];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404B96D0();   // 0x00000001404B96D0
void sub_00000001404BA340();   // 0x00000001404BA340
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void sub_00000001404BA860(int);   // 0x00000001404BA860
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sub_0000000140651570(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int);   // 0x0000000140651570
// iblis: differs the caller passes 6 arguments
void sub_0000000140652930(unsigned short, unsigned short, unsigned char, UNIT*, UNIT*);   // 0x0000000140652930
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140924740(unsigned char, UNIT*, unsigned char*, int);   // 0x0000000140924740
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014064CFE0
void ITEM_HandleShopItem(Object_14064CFE0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064CFE0_1*)GetGlobalInitParams())->n9CF;
    Object_14064CFE0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    if (tLocal3.n10 == 255)
    {
        DebugTrace("Invalid bpage in file %s\n", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    int nLocal4;
    void* pLocal5;
    if (sub_00000001404BA380(&nLocal4))
    {
        pLocal5 = sub_000000014039C750(nLocal4, 1);
        if (!pLocal5)
        {
            return;
        }
    }
    else
    {
        return;
    }
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x848);
    if (!pLocal6)
    {
        DebugTrace("nullptr inventory Error at line %d of file %s\n", 0x84C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    void* pLocal7 = sub_000000014039C750(pArg1->n04, 4);
    if (pArg1->n01 == 12)
    {
        if (!pLocal7)
        {
            return;
        }
        if (!sub_00000001404B96D0())
        {
            DebugTrace("got delete while no menu active at line %d of file %s\n", 0x85A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        }
        void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
        if (!pLocal8)
        {
            if (pLocal7)
            {
                Object_14064CFE0_3 tLocal9;
                DebugTrace("removing item %s\n", sub_0000000140924740(nLocal2, (UNIT*)pLocal7, (unsigned char*)(&tLocal9), 512));
            }
            else
            {
                DebugTrace("got hash to deleted item\n");
            }
            DebugTrace("nullptr hRemove Error of item %p at line %d of file %s\n", pLocal7, 0x86B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        unsigned char nLocal10 = sub_0000000140A43D20((UNIT*)pLocal7);
        if (nLocal10 == 255)
        {
            DebugTrace(" Invalid page %d at line %d of file %s\n", nLocal10, 0x874, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x878);
        sub_00000001404BA860(pArg1->n04);
        return;
    }
    if (tLocal3.n10 == 255)
    {
        DebugTrace(" Invalid page %d at line %d of file %s\n", tLocal3.n10, 0x880, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    if (!pLocal7)
    {
        pLocal7 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
        sub_0000000140A43DE0((UNIT*)pLocal7, tLocal3.n10);
    }
    else
    {
        int nLocal11 = INVENTORYHasItemTest(pLocal6, pLocal7);
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x894);
            pLocal7 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
            if (!pLocal7)
            {
                DebugTrace("nullptr Error %d at line %d of file %s\n", nLocal11, 0x899, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
                return;
            }
            if (tLocal3.n10 != sub_0000000140A43D20((UNIT*)pLocal7))
            {
                int nLocal12 = nLocal11;
                int nLocal13 = sub_0000000140A43D20((UNIT*)pLocal7);
                DebugTrace(" Add Error page conflict %d:%d  %dat line %d of file %s\n", tLocal3.n10, nLocal13, nLocal12, 0x8A0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
                return;
            }
        }
        else
        {
            sub_0000000140651380(pLocal7, 0, 0, 0, 0, tLocal3.n10);
        }
    }
    sub_0000000140A43DE0((UNIT*)pLocal7, tLocal3.n10);
    void* pLocal14;
    int nLocal15;
    if (!INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal6, (UNIT*)pLocal7, tLocal3.n04, tLocal3.n06, sub_00000001409F8DC0((UNIT*)pLocal5, tLocal3.n10, !sub_000000014036B040()), (UNIT**)(&pLocal14), &nLocal15, tLocal3.n10))
    {
        return;
    }
    sub_0000000140652930(tLocal3.n04, tLocal3.n06, tLocal3.n10, (UNIT*)pLocal5, (UNIT*)pLocal7);
    sub_00000001404BA340();
    sub_0000000140650850((UNIT*)pLocal7);
}
