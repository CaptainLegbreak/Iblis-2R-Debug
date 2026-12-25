// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444FCEB0
void sub_00000001444FCEB0(unsigned char* pArg1, int* pArg2)
{
    int nLocal1 = pArg2[0] + pArg2[1];
    if (nLocal1 != 0)
    {
        unsigned char nLocal2 = (unsigned char)((unsigned int)(pArg2[0] * 255) / nLocal1 & 0xFFFFFFFE);
        *pArg1 = (unsigned char)(nLocal2 ? nLocal2 : 1);
    }
}
