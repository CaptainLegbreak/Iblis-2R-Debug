// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_1400C5F30;
struct Object_1409D73D0;
struct Object_1409D73D0_1;
struct Object_1409D73D0
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409D73D0_1
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920

// 0x00000001409D73D0
int sub_00000001409D73D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0)
    {
        return 0;
    }
    if (nArg5 < 0 || nArg5 >= 3)
    {
        return 0;
    }
    Object_1409D73D0* pLocal2 = (Object_1409D73D0*)sub_000000014038E6C0(nArg1, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a38[nArg5];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nArg1))
    {
        return 0;
    }
    Object_1409D73D0_1* pLocal4 = (Object_1409D73D0_1*)sub_00000001403A81B0(nArg1, nLocal3);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal1 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, nLocal3, nArg4);
    if (pArg2 && nArg6)
    {
        nLocal1 += (int)(long long)sub_000000014040F460(nLocal1, sub_00000001409D6A30(pArg2, pLocal4->n10C), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xDAA);
    }
    nLocal1 >>= 8;
    return nLocal1;
}
