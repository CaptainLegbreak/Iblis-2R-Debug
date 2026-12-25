// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A99480;
struct Object_142A99480
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
};

void* sub_0000000142A5A150(void*, void*, void*);   // 0x0000000142A5A150
void* sub_0000000142A5A2D0(void*, void*, void*, void*);   // 0x0000000142A5A2D0
void* sub_0000000142AAF820(void*);   // 0x0000000142AAF820

// 0x0000000142A99480
void* sub_0000000142A99480(Object_142A99480* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_142A99480* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    sub_0000000142A5A150(pLocal1, &pLocal2, &pLocal3);
    void* pLocal4 = &pArg1->n10;
    void* pLocal5 = pArg4;
    void* pLocal6 = pArg5;
    void* pLocal7 = pArg6;
    sub_0000000142A5A2D0(pLocal4, &pLocal5, &pLocal6, &pLocal7);
    pArg1->p28 = sub_0000000142AAF820(pArg1);
    return pArg1;
}
