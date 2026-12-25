// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FB5B0;
struct Object_1435FB5B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
};

void* sub_00000001435C3150(void*, void*);   // 0x00000001435C3150
void* sub_00000001435FB1C0(void*, void*);   // 0x00000001435FB1C0
void* sub_00000001435FB280(void*, void*);   // 0x00000001435FB280

// 0x00000001435FB5B0
void* sub_00000001435FB5B0(Object_1435FB5B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001435FB280(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n20;
    sub_00000001435FB1C0(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n38;
    sub_00000001435C3150(pLocal3, pArg2);
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    return pArg1;
}
