// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A2B490(void*, unsigned char);   // 0x0000000142A2B490
void* sub_0000000142A479A0(void*, void*);   // 0x0000000142A479A0
void* sub_0000000142A479D0(void*, unsigned short);   // 0x0000000142A479D0

// 0x0000000142A3FE30
void* sub_0000000142A3FE30(void* pArg1, unsigned long long nArg2)
{
    long long nLocal1;
    unsigned long long nLocal2;
    if ((long long)nArg2 < 0)
    {
        nLocal2 = -nArg2;
        nLocal1 = 128;
    }
    else
    {
        nLocal2 = nArg2;
        nLocal1 = 0;
    }
    if (nLocal2 < 64)
        sub_0000000142A2B490(pArg1, (unsigned char)(nLocal1 | nLocal2));
    else if (nLocal2 < 0x2000)
    {
        sub_0000000142A2B490(pArg1, (unsigned char)(nLocal1 | 0x40 | nLocal2 >> 8));
        sub_0000000142A2B490(pArg1, (unsigned char)(nLocal2 & 0xFF));
    }
    else if (nLocal2 < 0x10000000)
    {
        sub_0000000142A2B490(pArg1, (unsigned char)(nLocal1 | 0x60 | nLocal2 >> 24));
        sub_0000000142A2B490(pArg1, (unsigned char)(nLocal2 >> 16 & 0xFF));
        sub_0000000142A479D0(pArg1, (unsigned short)(nLocal2 & 0xFFFF));
    }
    else
    {
        sub_0000000142A2B490(pArg1, 255);
        sub_0000000142A479A0(pArg1, (void*)nArg2);
    }
    return pArg1;
}
