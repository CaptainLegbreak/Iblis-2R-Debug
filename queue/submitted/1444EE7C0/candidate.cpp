// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540

// 0x00000001444EE7C0
void sub_00000001444EE7C0(void* pArg1, char* pArg2, unsigned char* pArg3, int nArg4, int nArg5, char cArg6)
{
    do
    {
        --nArg5;
        int nLocal1 = nArg4 >> nArg5 & 1;
        sub_00000001444EE540(pArg1, nLocal1, pArg3[cArg6 >> 1]);
        cArg6 = pArg2[cArg6 + nLocal1];
    } while (nArg5 != 0);
}
