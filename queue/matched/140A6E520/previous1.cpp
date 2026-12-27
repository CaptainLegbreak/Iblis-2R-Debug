// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A120;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140A721C0_1;
struct Object_140A74310;
struct UNIT;
struct Object_140A6E520;
struct Object_140A6E520_1;
struct Object_140A6E520_2;
struct Object_140A6E520_3;
struct Object_140A6E520_4;
struct Object_140A6E520_5;
struct Object_140A6E520_6;
struct Object_140A6E520_7;
struct Object_140A6E520_8;
struct Object_140A6E520_9;
struct Object_140A6E520
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A6E520_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A6E520_2
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int _unk0x24;
};
struct Object_140A6E520_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140A6E520_4
{
    void* _unk0x00[2];
};
struct Object_140A6E520_5
{
    long long _unk0x00[32];
};
struct Object_140A6E520_6
{
    long long _unk0x00[3];
};
struct Object_140A6E520_7
{
    void* _unk0x00[2];
};
struct Object_140A6E520_8
{
    int n00;                            // 0x00
};
struct Object_140A6E520_9
{
    int n00;                            // 0x00
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int INVENTORY_CanItemsBeExchanged(Object_140A74310*, UNIT*, int, int, int, UNIT**, unsigned char, int);   // 0x0000000140A6BD80
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void sub_0000000140A721C0(void*, Object_140A721C0_1*, void*);   // 0x0000000140A721C0
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6E520
int sub_0000000140A6E520(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_140A6E520* pArg5, Object_140A6E520_1* pArg6)
{
    if (!pArg5)
    {
        return 0;
    }
    pArg5->n00 = 0;
    pArg5->n02 = 0;
    if (!pArg1 || !pArg2 || !pArg3)
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg3) != 1)
    {
        return 0;
    }
    if (pArg4 && UnitGetMode((UNIT const*)pArg4) != 1)
    {
        return 0;
    }
    bool nLocal1 = pArg4 && pArg6;
    if (nLocal1)
    {
        pArg6->n00 = 0;
        pArg6->n02 = 0;
    }
    Object_140A6E520_2 tLocal2;
    tLocal2.p10 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xC50);
    unsigned char nLocal3 = sub_0000000140A43D20((UNIT*)pArg2);
    Object_140A6E520_3 tLocal4;
    tLocal4.n00 = sub_00000001409F7610(pArg2);
    int nLocal5 = sub_00000001409F8DC0((UNIT*)pArg1, nLocal3, (E8)UnitGetGameVersion((UNIT const*)pArg1) != (E8)1);
    void* pLocal7;
    unsigned char nLocal6 = INVENTORY_CanItemsBeExchanged((Object_140A74310*)tLocal2.p10, (UNIT*)pArg3, *(unsigned short*)((char*)&tLocal4 + 0), *(unsigned short*)((char*)&tLocal4 + 2), nLocal5, (UNIT**)(&pLocal7), nLocal3, 0) ? true : false;
    if (nLocal1 || !nLocal6)
    {
        Object_140A6E520_5 tLocal11 = {};
        void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)tLocal2.p10);
        for (; pLocal8; pLocal8 = sub_0000000140A72320((UNIT*)pLocal8))
        {
            if (!UnitGetMode((UNIT const*)pLocal8) && sub_0000000140A43D20((UNIT*)pLocal8) == nLocal3)
            {
                int nLocal9 = sub_00000001409F7610(pLocal8);
                Object_140A6E520_4 tLocal10;
                sub_0000000140A72100(pLocal8, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal10), nLocal3, nLocal9), &tLocal11);
            }
        }
        Object_140A6E520_6 tLocal12;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal5, 0, &tLocal12);
        int nLocal13 = sub_00000001409F7610(pArg2);
        Object_140A6E520_7 tLocal14;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal14), nLocal3, nLocal13);
        sub_0000000140A721C0(pArg2, (Object_140A721C0_1*)(&tLocal14), &tLocal11);
        int nLocal15 = 0;
        for (; nLocal15 < 2; ++nLocal15)
        {
            Object_140A6E520_8 tLocal16 = {};
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal2), nLocal3, tLocal16.n00);
            if (nLocal6)
            {
                tLocal2.n08 = *(unsigned short*)((char*)&tLocal4 + 0);
                tLocal2.n0A = *(unsigned short*)((char*)&tLocal4 + 2);
            }
            else
            {
                if (!sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)(&tLocal2), (Object_140A71E90*)(&tLocal12), &tLocal11))
                {
                    return 0;
                }
            }
            sub_0000000140A72100(pArg3, (Object_140A72100_1*)(&tLocal2), &tLocal11);
            pArg5->n00 = tLocal2.n08;
            pArg5->n02 = tLocal2.n0A;
            if (nLocal1)
            {
                Object_140A6E520_9 tLocal17 = {};
                sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n18), nLocal3, tLocal17.n00);
                if (!sub_0000000140A71E90(pArg4, (Object_140A71E90_3*)(&tLocal2.n18), (Object_140A71E90*)(&tLocal12), &tLocal11))
                {
                    if (nLocal6)
                    {
                        sub_0000000140A721C0(pArg3, (Object_140A721C0_1*)(&tLocal2), &tLocal11);
                        nLocal6 = 0;
                        continue;
                    }
                    else
                    {
                        return 0;
                    }
                }
                pArg6->n00 = tLocal2.n20;
                pArg6->n02 = tLocal2.n22;
            }
            break;
        }
    }
    else
    {
        pArg5->n00 = *(unsigned short*)((char*)&tLocal4 + 0);
        pArg5->n02 = *(unsigned short*)((char*)&tLocal4 + 2);
    }
    return 1;
}
