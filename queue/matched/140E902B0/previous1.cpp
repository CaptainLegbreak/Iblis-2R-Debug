// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409FE570(UNIT*, int, int, int);   // 0x00000001409FE570
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140E902B0
int AIUTIL_HasClearApproachToTarget(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    unsigned char aLocal2[] = { 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4 };
    int nLocal1 = sub_0000000140E8FF90((UNIT*)pArg1, (UNIT*)pArg2);
    if (nLocal1 >= 25)
    {
        nLocal1 = 3;
    }
    else
    {
        nLocal1 = aLocal2[nLocal1];
    }
    int nLocal3 = UnitGetGameX((UNIT*)pArg2);
    int nLocal4 = UnitGetGameY((UNIT*)pArg2);
    int nLocal5 = UnitGetGameX((UNIT*)pArg1) - nLocal3;
    int nLocal6 = UnitGetGameY((UNIT*)pArg1) - nLocal4;
    if (nLocal5 < 0)
    {
        nLocal5 = -nLocal1;
    }
    else
    {
        if (nLocal5 > 0)
        {
            nLocal5 = nLocal1;
        }
    }
    if (nLocal6 < 0)
    {
        nLocal6 = -nLocal1;
    }
    else
    {
        if (nLocal6 > 0)
        {
            nLocal6 = nLocal1;
        }
    }
    if (!sub_00000001409FE570((UNIT*)pArg1, nLocal3, nLocal4, 0x805))
    {
        return 1;
    }
    if (!sub_00000001409FE570((UNIT*)pArg1, nLocal3 - nLocal6, nLocal4 + nLocal5, 0x805))
    {
        return 1;
    }
    if (!sub_00000001409FE570((UNIT*)pArg1, nLocal3 + nLocal6, nLocal4 - nLocal5, 0x805))
    {
        return 1;
    }
    return 0;
}
