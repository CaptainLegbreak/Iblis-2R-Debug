// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0

// 0x0000000144482D70
void sub_0000000144482D70(void* pArg1, char* pArg2, unsigned char* pArg3, int nArg4, int nArg5)
{
    char cLocal1 = 0;
    do
    {
        --nArg5;
        int nLocal2 = nArg4 >> nArg5 & 1;
        sub_0000000144482AD0(pArg1, nLocal2, pArg3[cLocal1 >> 1]);
        cLocal1 = pArg2[cLocal1 + nLocal2];
    } while (nArg5 != 0);
}
