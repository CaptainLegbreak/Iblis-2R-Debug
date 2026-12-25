// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142A2B410(void*);   // 0x0000000142A2B410
void* sub_0000000142A47840(void*);   // 0x0000000142A47840
unsigned short sub_0000000142A47860(void*);   // 0x0000000142A47860

// 0x0000000142A3FF70
void* sub_0000000142A3FF70(void* pArg1)
{
    long long nLocal1 = sub_0000000142A2B410(pArg1);
    long long nLocal2;
    if (!(nLocal1 & 0x40))
        nLocal2 = nLocal1 & 0x3F;
    else if ((nLocal1 & 0x60) == 64)
    {
        long long nLocal3 = sub_0000000142A2B410(pArg1);
        nLocal2 = (nLocal1 & 0x1F) << 8 | nLocal3;
    }
    else if ((nLocal1 & 0x70) == 96)
    {
        long long nLocal4 = sub_0000000142A2B410(pArg1);
        long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000142A47860(pArg1);
        nLocal2 = (nLocal1 & 0xF) << 24 | nLocal4 << 16 | nLocal5;
    }
    else
        return sub_0000000142A47840(pArg1);
    if (nLocal1 & 0x80)
        return (void*)(-nLocal2);
    else
        return (void*)nLocal2;
}
