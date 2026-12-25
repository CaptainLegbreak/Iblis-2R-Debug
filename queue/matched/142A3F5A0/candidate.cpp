// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142A3DF70(void*, void*, void*, void*);   // 0x0000000142A3DF70
void* sub_0000000142A3EEB0(void*, void*);   // 0x0000000142A3EEB0
void* sub_0000000142A3F560(void*, void*, void*);   // 0x0000000142A3F560
void sub_0000000142A47A30(void*, int);   // 0x0000000142A47A30
void sub_0000000142A47AD0(void*, int);   // 0x0000000142A47AD0
int sub_0000000142A47B40(void*);   // 0x0000000142A47B40

// 0x0000000142A3F5A0
void* sub_0000000142A3F5A0(void* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    unsigned int nLocal2 = 0;
    sub_0000000142A3EEB0(pArg1, &nLocal2);
    int nLocal3 = sub_0000000142A47B40(pArg2) + nLocal2;
    sub_0000000142A47A30(pArg2, sub_0000000142A47B40(pArg2) + nLocal2);
    sub_0000000142A3DF70(pArg2, &nLocal1, nullptr, nullptr);
    long long nLocal4 = (unsigned long long)(unsigned int)sub_0000000142A47B40(pArg2);
    long long nLocal5 = nLocal1;
    nLocal1 = nLocal5 + nLocal4;
    sub_0000000142A3F560(pArg1, (void*)nLocal1, (void*)(unsigned long long)nLocal2);
    sub_0000000142A47AD0(pArg2, nLocal3);
    return pArg1;
}
