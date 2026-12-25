// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143718370(int);   // 0x0000000143718370

// 0x00000001437183F0
int sub_00000001437183F0(unsigned long long nArg1)
{
    int nLocal1 = (int)(nArg1 >> 32);
    int nLocal2 = 0;
    if (nLocal1 != 0)
        nLocal2 = sub_0000000143718370(nLocal1) + 32;
    else
        nLocal2 = sub_0000000143718370((int)nArg1);
    return nLocal2;
}
