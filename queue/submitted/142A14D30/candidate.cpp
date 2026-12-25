// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A14D30;
struct Object_142A14D30
{
    char _unk0x00[0x800];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x7];
    unsigned char n808;                     // 0x808
};

void* sub_0000000140339660(void*, void*);   // 0x0000000140339660

// 0x0000000142A14D30
void* sub_0000000142A14D30(Object_142A14D30* pArg1)
{
    void* pLocal1 = &pArg1->n800;
    sub_0000000140339660(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n808;
    sub_0000000140339660(pLocal2, nullptr);
    return pArg1;
}
