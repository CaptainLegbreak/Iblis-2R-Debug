// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A153E0;
struct Object_144A153E0_1;
struct Object_144A153E0_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_144A153E0
{
    void* _unk0x00[2];
};

void* sub_0000000144A185D0(void*, void*, void*);   // 0x0000000144A185D0
void* sub_0000000144A19950(void*, void*);   // 0x0000000144A19950
void* sub_0000000144A1D780(void*);   // 0x0000000144A1D780
void* sub_0000000144A1DE30(void*);   // 0x0000000144A1DE30

// 0x0000000144A153E0
bool sub_0000000144A153E0(Object_144A153E0_1* pArg1, void* pArg2)
{
    Object_144A153E0 tLocal1;
    void* pLocal2 = *(void**)sub_0000000144A19950(&tLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000144A1DE30(&pArg1->nC8);
    void* pLocal5 = sub_0000000144A1D780(&pArg1->nC8);
    void* pLocal6 = sub_0000000144A185D0(pLocal5, pLocal4, pLocal3);
    return pLocal6 != sub_0000000144A1DE30(&pArg1->nC8);
}
