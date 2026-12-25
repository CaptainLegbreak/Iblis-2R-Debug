// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141243E20(void*);   // 0x0000000141243E20
void* sub_0000000142A11090(void*, void*, void*);   // 0x0000000142A11090
void* sub_0000000142A112E0(void*, void*);   // 0x0000000142A112E0
void* sub_0000000142A12870(void*);   // 0x0000000142A12870
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A128C0
void* sub_0000000142A128C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(16);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141243E20(pArg3);
        void* pLocal4 = sub_0000000142A12870(pArg2);
        pLocal2 = sub_0000000142A11090(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000142A112E0(pArg1, pLocal2);
    return pArg1;
}
