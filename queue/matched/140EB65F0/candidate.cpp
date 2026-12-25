// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140EB55B0(void*);   // 0x0000000140EB55B0
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB65F0
int sub_0000000140EB65F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int aLocal1[] = { 0, 0, 50, 0, 0, 0, 20, 0, 10, 10, 0, 0, 0, 0, 100, 0 };
    if (nArg5 < 2)
    {
        aLocal1[2] += 25;
        aLocal1[10] += 25;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal1[13] += 50;
        aLocal1[14] += 50;
    }
    if (nArg6)
    {
        aLocal1[2] = 0;
        aLocal1[6] = 0;
        aLocal1[13] += 25;
        aLocal1[11] += 25;
        aLocal1[14] += 100;
    }
    if (nArg7)
    {
        aLocal1[14] += 100;
    }
    return sub_0000000140EB5610((int*)aLocal1, 16, (UNIT*)pArg3);
}
