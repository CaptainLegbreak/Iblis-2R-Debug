// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A2B490(void*, unsigned char);   // 0x0000000142A2B490
void* sub_0000000142A479D0(void*, unsigned short);   // 0x0000000142A479D0
void* sub_0000000142A47A00(void*, void*);   // 0x0000000142A47A00

// 0x0000000142A3FC60
void* sub_0000000142A3FC60(void* pArg1, unsigned long long nArg2)
{
    if (nArg2 < 128)
        sub_0000000142A2B490(pArg1, (unsigned char)nArg2);
    else if (nArg2 < 0x4000)
    {
        sub_0000000142A2B490(pArg1, (unsigned char)(nArg2 >> 8 | 0x80));
        sub_0000000142A2B490(pArg1, (unsigned char)(nArg2 & 0xFF));
    }
    else if (nArg2 < 0x20000000)
    {
        sub_0000000142A2B490(pArg1, (unsigned char)(nArg2 >> 24 | 0xC0));
        sub_0000000142A2B490(pArg1, (unsigned char)(nArg2 >> 16 & 0xFF));
        sub_0000000142A479D0(pArg1, (unsigned short)(nArg2 & 0xFFFF));
    }
    else
    {
        sub_0000000142A2B490(pArg1, 255);
        sub_0000000142A47A00(pArg1, (void*)nArg2);
    }
    return pArg1;
}
