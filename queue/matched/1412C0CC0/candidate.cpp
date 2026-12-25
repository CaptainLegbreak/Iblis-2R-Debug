// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0CC0;
struct Object_1412C0CC0_1;
struct Object_1412C0CC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
};
struct Object_1412C0CC0
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001412C0CC0
void* sub_00000001412C0CC0(Object_1412C0CC0* pArg1, Object_1412C0CC0_1* pArg2)
{
    Object_1412C0CC0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->pB8 = pArg2->pB8;
    pArg1->pC0 = pArg2->pC0;
    return pArg1;
}
