// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F26D0
void sub_00000001444F26D0(unsigned char nArg1, void* pArg2)
{
    int aLocal1[] = { 1, 0, 2, 3 };
    sub_000000014450DA10(pArg2, nArg1 == 4);
    if (nArg1 != 4)
    {
        sub_000000014450DB20(pArg2, aLocal1[(unsigned int)nArg1], 2);
    }
}
