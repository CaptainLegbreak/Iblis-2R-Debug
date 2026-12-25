// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060

// 0x00000001433C83C0
int sub_00000001433C83C0(unsigned char nArg1, int nArg2)
{
    int nLocal1 = sub_00000001433C8060(nArg1);
    int nLocal2 = (unsigned int)(nArg2 + nLocal1 - 1) / nLocal1;
    return nLocal2 * sub_00000001433C8040(nArg1);
}
