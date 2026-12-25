// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409DEA40;
struct Object_1409DEA40_1;
struct Object_1409DEA40_2;
struct Object_1409DEA40_1
{
    int _unk0x00[1];
};
struct Object_1409DEA40_2
{
    char _unk0x00[0x6];
};
struct Object_1409DEA40
{
    short n00;                          // 0x00
    char _unk0x02[0x22];
    unsigned char a24[20];
    Object_1409DEA40_2 a38[2];
    Object_1409DEA40_1 a44[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetAmmoType(void*);   // 0x0000000140A45EE0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920

// 0x00000001409DEA40
int sub_00000001409DEA40(void* pArg1, void* pArg2, Object_1409DEA40* pArg3, int nArg4)
{
    if (!pArg1)
    {
        if ((short)((unsigned short*)(&pArg3->a44[nArg4]))[0] <= 0 && (short)((unsigned short*)(&pArg3->a38[nArg4]))[0] <= 0)
        {
            return 1;
        }
        if (((short)((unsigned short*)(&pArg3->a38[0]))[0] == 45 || (short)((unsigned short*)(&pArg3->a38[0]))[0] == 46 || (short)((unsigned short*)(&pArg3->a38[0]))[0] == 68) && (short)((unsigned short*)(&pArg3->a38[1]))[0] <= 0 && !ITEMSIsA((UNIT*)pArg1, 45) && !ITEMSIsA((UNIT*)pArg2, 45))
        {
            return 1;
        }
        if ((short)((unsigned short*)(&pArg3->a38[0]))[0] == 68 && (short)((unsigned short*)(&pArg3->a38[1]))[0] <= 0 && !ITEMSIsA((UNIT*)pArg1, 45) && !ITEMSIsA((UNIT*)pArg2, 45))
        {
            return 1;
        }
        return 0;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        if ((short)((unsigned short*)(&pArg3->a44[nArg4]))[nLocal1] <= 0)
        {
            break;
        }
        if (ITEMSIsA((UNIT*)pArg1, (short)((unsigned short*)(&pArg3->a44[nArg4]))[nLocal1]))
        {
            return 0;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if ((short)((unsigned short*)(&pArg3->a38[nArg4]))[nLocal1] <= 0)
        {
            return !nLocal1;
        }
        if (ITEMSIsA((UNIT*)pArg1, (short)((unsigned short*)(&pArg3->a38[nArg4]))[nLocal1]))
        {
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000, 0x715, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 0x715, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"))
            {
                if (!pArg3->n00)
                {
                    return 1;
                }
                return 0;
            }
            if (ITEMS_GetAmmoType(pArg1))
            {
                if (pArg3->a24[2] & ((int*)gdwBitMasks)[0])
                {
                    return 1;
                }
                if (!pArg3->n00 && sub_0000000140912590(pArg1, 157, 0))
                {
                    return 1;
                }
                if (!pArg2)
                {
                    return 0;
                }
                if (!ITEMSIsA((UNIT*)pArg2, ITEMS_GetAmmoType(pArg1)))
                {
                    return 0;
                }
                if (!pArg3->n00 && sub_0000000140912590(pArg2, 157, 0))
                {
                    return 1;
                }
                if (!ITEMSGetMaxStack((UNIT*)pArg2))
                {
                    return 1;
                }
                if (StatsGetCurrentStat((UNIT*)pArg2, 70, 0) <= 0)
                {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
