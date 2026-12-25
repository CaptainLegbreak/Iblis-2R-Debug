struct UNIT;
struct Object_1409F9E00
{
    char _unk0x00[0x10];
    int n10;   // 0x10
};

extern Object_1409F9E00 g_0000000145CD3370[];   // 0x0000000145CD3370
void* sub_0000000140A00690(int, int);   // 0x0000000140A00690

// 0x00000001409F9F50
int UNITS_AnimModeAllowsAnimSpeed(UNIT* pArg1, int eTOU, int nArg3, int nArg4)
{
    switch (eTOU)
    {
    case 0:
        return g_0000000145CD3370[nArg4].n10;
    case 1:
    {
        Object_1409F9E00* pLocal1 = (Object_1409F9E00*)sub_0000000140A00690(nArg3, nArg4);
        return pLocal1->n10;
    }
    default:
        return 0;
    }
}
