// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F3A30_2;
struct Object_1416F5A80;
struct Object_1416F5A80_1;
struct Object_1416F5A80
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416F5A80_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
};

extern char g_0000000149A21E00[];   // 0x0000000149A21E00
extern Object_1416F3A30_2 g_000000014ADC9550[];   // 0x000000014ADC9550
extern char g_000000014ADCA150[];   // 0x000000014ADCA150
int sub_00000001416F5810(int, int);   // 0x00000001416F5810

// 0x00000001416F5A80
int D2COMP_GetWeaponClass(void* pArg1, int nArg2)
{
    int nLocal1 = ((unsigned char*)pArg1)[5] != 255 && ((unsigned char*)pArg1)[6] != 255;
    int nLocal2 = 0;
    if (((unsigned char*)pArg1)[5] != 255)
    {
        nLocal2 = nLocal1 ? ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[5]] : ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[5]].n04;
        if (!nLocal1 && ((unsigned char*)pArg1)[6] == 255 && ((unsigned char*)pArg1)[7] == 255 && ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[5]] != ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[5]].n04)
        {
            nLocal2 = ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[5]];
        }
        if (nArg2 == 7 && !nLocal1 && ((unsigned char*)pArg1)[6] == 255 && ((unsigned char*)pArg1)[7] != 255 && ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[5]] != ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[5]].n04)
        {
            nLocal2 = ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[5]];
        }
        int nLocal3 = ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[5]].n08;
        if (((nLocal2 == 13 || nLocal2 == 14) && nArg2 != 6) || sub_00000001416F5810(nLocal3, 50))
        {
            nLocal2 = ((Object_1416F5A80_1*)g_0000000149A21E00)[(unsigned int)((unsigned char*)pArg1)[5]].n04;
        }
    }
    int nLocal4 = 0;
    if (((unsigned char*)pArg1)[6] != 255)
    {
        nLocal4 = nLocal1 ? ((int*)g_000000014ADCA150)[(unsigned int)((unsigned char*)pArg1)[6]] : ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[6]].n04;
        int nLocal5 = ((Object_1416F5A80*)g_000000014ADC9550)[(unsigned int)((unsigned char*)pArg1)[6]].n08;
        if (((nLocal4 == 13 || nLocal4 == 14) && nArg2 != 6) || sub_00000001416F5810(nLocal5, 50))
        {
            nLocal4 = ((Object_1416F5A80_1*)g_0000000149A21E00)[(unsigned int)((unsigned char*)pArg1)[6]].n04;
        }
    }
    if ((nLocal2 == 13 || nLocal2 == 14) && nArg2 != 6)
    {
        nLocal2 = 0;
    }
    if ((nLocal4 == 13 || nLocal4 == 14) && nArg2 != 6)
    {
        nLocal4 = 0;
    }
    if (!nLocal2 && !nLocal4)
    {
        return 1;
    }
    if (nLocal2 == nLocal4 && (nLocal2 == 6 || nLocal2 == 7))
    {
        return nLocal2;
    }
    if (nLocal2 == 8)
    {
        return 8;
    }
    if (!nLocal2)
    {
        return nLocal4;
    }
    if (!nLocal4)
    {
        return nLocal2;
    }
    if (nLocal2 == 4 && nLocal4 == 4)
    {
        return 11;
    }
    if (nLocal2 == 4 && nLocal4 == 2)
    {
        return 9;
    }
    if (nLocal2 == 2 && nLocal4 == 4)
    {
        return 12;
    }
    if ((nLocal2 == 4 && nLocal4 == 2) || (nLocal2 == 5 && nLocal4 == 2) || (nLocal4 == 4 && nLocal2 == 2) || (nLocal4 == 5 && nLocal2 == 2))
    {
        return 11;
    }
    if (nLocal2 == 2 && nLocal4 == 2)
    {
        return 10;
    }
    if ((nLocal2 == 5 && nLocal4 == 4) || (nLocal2 == 4 && nLocal4 == 5) || (nLocal2 == 5 && nLocal4 == 5))
    {
        return 11;
    }
    if ((nLocal2 == 13 && nLocal4 == 13) || (nLocal2 == 14 && nLocal4 == 14))
    {
        return 14;
    }
    if (nLocal2 == 1 && nLocal4 == 1)
    {
        return 1;
    }
    return 0;
}
