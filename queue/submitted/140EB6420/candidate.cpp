// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB6420
int sub_0000000140EB6420(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6)
{
    int aLocal2[] = { 0, 0, 0, 0, 0, 0, 0, 0, 20, 10, 150, 10, 10, 70, 0, 0 };
    int nLocal1 = sub_00000001409F8B50((UNIT*)pArg4);
    if (nLocal1 < 33)
    {
        aLocal2[10] += 50;
    }
    int nLocal3 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal2[1] = 100 - nLocal3 + aLocal2[1];
    if (StatsGetState_1409D1C80(pArg4, 11))
    {
        aLocal2[8] = 0;
        aLocal2[13] = 0;
        aLocal2[11] = 0;
    }
    if (!nArg6)
    {
        aLocal2[11] = 0;
        aLocal2[13] = 0;
        aLocal2[12] = 0;
    }
    return sub_0000000140EB5610((int*)aLocal2, 16, (UNIT*)pArg3);
}
