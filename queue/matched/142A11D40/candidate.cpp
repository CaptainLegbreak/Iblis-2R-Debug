// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A11D40;
struct Object_142A11D40
{
    void* _unk0x00[2];
};

void* sub_0000000142A11660(void*, void*, void*);   // 0x0000000142A11660
bool sub_0000000142A118D0(void*, void*);   // 0x0000000142A118D0
bool sub_0000000142A11A80(void*, void*);   // 0x0000000142A11A80
void* sub_0000000142A130C0(void*, void*);   // 0x0000000142A130C0
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40

// 0x0000000142A11D40
void* sub_0000000142A11D40(void** pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000142A13B40(&pLocal2);
    void* pLocal3 = pLocal2;
    if (sub_0000000142A11A80(pArg2, &pLocal1))
    {
        void* pLocal4 = (void*)0x7FFFFFFFFFFFFFFF;
        Object_142A11D40 tLocal5;
        if (sub_0000000142A118D0(&pLocal3, sub_0000000142A11660(&tLocal5, &pLocal4, pArg2)))
            sub_0000000142A130C0(&pLocal3, pArg2);
        else
            pLocal3 = pLocal4;
    }
    *pArg1 = pLocal3;
    return pArg1;
}
