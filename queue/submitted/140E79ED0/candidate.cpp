// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2SeedStrc D2SeedStrc;
typedef struct Object_140E79ED0 Object_140E79ED0;
typedef struct UNIT UNIT;
struct Object_140E79ED0
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140912DF0(void*, int, int);   // 0x0000000140912DF0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0

// 0x0000000140E79ED0
void sub_0000000140E79ED0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140E79ED0 tLocal1;
    int nLocal2;
    void* pLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    tLocal1.an00[0] = -1;
    tLocal1.an00[1] = -1;
    tLocal1.an00[2] = -1;
    nLocal9 = sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 100);
    if (nLocal9 > 90)
        nLocal8 = 3;
    else if (nLocal9 > 70)
        nLocal8 = 2;
    else if (nLocal9 > 30)
        nLocal8 = 1;
    else
        return;
    nLocal12 = 1;
    if (nArg2 > 24)
        nLocal12 = 4;
    else if (nArg2 > 18)
        nLocal12 = 3;
    else if (nArg2 > 11)
        nLocal12 = 2;
    nLocal10 = 0;
    for (; nLocal10 < nLocal8; ++nLocal10)
    {
        nLocal11 = 0;
        nLocal7 = sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 100);
        nLocal13 = 0;
        if (nLocal7 > 80)
            nLocal13 = nLocal12 + 1;
        else if (nLocal7 > 30)
            nLocal13 = nLocal12;
        else if (nLocal7 > 10)
            nLocal13 = nLocal12 - 1;
        else
            nLocal13 = nLocal12 - 2;
        nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
        nLocal5 = 0;
        while (nLocal5 == 0)
        {
            nLocal11 = nArg3 + sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 5) + (nLocal13 - 1) * 5;
            nLocal2 = nLocal11;
            if (nLocal2 != 73)
            {
            }
            else
                goto Label35;
            if (nLocal11 != tLocal1.an00[0] && nLocal11 != tLocal1.an00[1] && nLocal11 != tLocal1.an00[2])
            {
                nLocal5 = 1;
                tLocal1.an00[nLocal10] = nLocal11;
            }
        Label35:;
        }
        nLocal6 = 1;
        nLocal4 = sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 100);
        if (nLocal4 >= 90)
            nLocal6 = 3;
        else if (nLocal4 >= 60)
            nLocal6 = 2;
        pLocal3 = sub_0000000140912DF0(pArg1, 0, 64);
        if (!pLocal3)
        {
            pLocal3 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 148));
            sub_0000000140911120(pArg1, pLocal3, 1);
        }
        if (pLocal3)
            StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal3, 107, nLocal6, (unsigned short)nLocal11);
    }
}
