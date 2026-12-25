// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001442C2770(void*, int, void*, int, int, int, void*, int, int, int, void*, int, int);   // 0x00000001442C2770
void sub_00000001442C42F0(long long, int, long long, int, int, int, int, int, int, int);   // 0x00000001442C42F0

// 0x00000001442C4590
void sub_00000001442C4590(long long nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10, int nArg11, int nArg12, int nArg13, void* pArg14, void* pArg15, int nArg16, int nArg17, int nArg18, int nArg19, int nArg20)
{
    char aLocal1[25600];
    sub_00000001442C42F0(nArg1, nArg2, (long long)aLocal1, nArg5, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
    void* pLocal2 = &aLocal1[nArg9];
    sub_00000001442C2770(pLocal2, nArg5, pArg10, nArg11, nArg12, nArg13, pArg15, nArg16, nArg17, nArg18, pArg14, nArg19, nArg20);
}
