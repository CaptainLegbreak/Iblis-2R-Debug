// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A2B490(void*, unsigned char);   // 0x0000000142A2B490
void* sub_0000000142A3E1A0(void*, int, unsigned char);   // 0x0000000142A3E1A0
int sub_0000000142A47B60(void*);   // 0x0000000142A47B60

// 0x0000000142A40080
void* sub_0000000142A40080(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = sub_0000000142A47B60(pArg1);
    sub_0000000142A2B490(pArg1, 0);
    long long nLocal2 = 0;
    long long nLocal3 = 1;
    while (nArg2 != 0)
    {
        if (nArg2 & 0xFF)
        {
            sub_0000000142A2B490(pArg1, (unsigned char)nArg2);
            nLocal2 |= nLocal3;
        }
        nLocal3 <<= 1;
        nArg2 >>= 8;
    }
    sub_0000000142A3E1A0(pArg1, nLocal1, (unsigned char)nLocal2);
    return pArg1;
}
