// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2B7D0;
struct Object_144B2B7D0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

void* sub_0000000144B2B750(void*);   // 0x0000000144B2B750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B2B7D0
void* sub_0000000144B2B7D0(Object_144B2B7D0* pArg1, int nArg2)
{
    sub_0000000144B2B750(pArg1);
    pArg1->n28 = nArg2;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    return pArg1;
}
