// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A11550(void*, void*);   // 0x0000000142A11550
void* sub_0000000142A116C0(void*, void*, void*);   // 0x0000000142A116C0
bool sub_0000000142A118D0(void*, void*);   // 0x0000000142A118D0
bool sub_0000000142A11AB0(void*, void*);   // 0x0000000142A11AB0
void* sub_0000000142A130C0(void*, void*);   // 0x0000000142A130C0
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40

// 0x0000000142A11E20
void* sub_0000000142A11E20(void** pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000142A13B40(&pLocal2);
    void* pLocal3 = pLocal2;
    if (sub_0000000142A11AB0(pArg2, &pLocal1))
    {
        void* pLocal4 = (void*)0x7FFFFFFFFFFFFFFF;
        void* pLocal5;
        if (sub_0000000142A118D0(&pLocal3, sub_0000000142A116C0(&pLocal5, &pLocal4, pArg2)))
        {
            void* pLocal6;
            sub_0000000142A11550(&pLocal6, pArg2);
            sub_0000000142A130C0(&pLocal3, &pLocal6);
        }
        else
            pLocal3 = pLocal4;
    }
    *pArg1 = pLocal3;
    return pArg1;
}
