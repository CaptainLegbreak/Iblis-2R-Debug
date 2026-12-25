// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142A2B410(void*);   // 0x0000000142A2B410
unsigned short sub_0000000142A47860(void*);   // 0x0000000142A47860
void* sub_0000000142A47880(void*);   // 0x0000000142A47880

// 0x0000000142A3FD60
void* sub_0000000142A3FD60(void* pArg1)
{
    unsigned long long nLocal1 = sub_0000000142A2B410(pArg1);
    if (nLocal1 < 128)
        return (void*)nLocal1;
    else if (nLocal1 < 192)
    {
        long long nLocal2 = sub_0000000142A2B410(pArg1);
        return (void*)((nLocal1 & 0x3F) << 8 | nLocal2);
    }
    else if (nLocal1 < 224)
    {
        long long nLocal3 = sub_0000000142A2B410(pArg1);
        long long nLocal4 = (unsigned long long)(unsigned int)sub_0000000142A47860(pArg1);
        return (void*)((nLocal1 & 0x1F) << 24 | nLocal3 << 16 | nLocal4);
    }
    else
        return sub_0000000142A47880(pArg1);
}
