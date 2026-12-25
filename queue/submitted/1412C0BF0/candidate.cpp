// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0BF0;
struct Object_1412C0BF0_1;
struct Object_1412C0BF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
};
struct Object_1412C0BF0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001412BE270(void*, void*);   // 0x00000001412BE270

// 0x00000001412C0BF0
void* sub_00000001412C0BF0(Object_1412C0BF0* pArg1, Object_1412C0BF0_1* pArg2)
{
    Object_1412C0BF0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    void* pLocal2 = &pArg1->nC0;
    sub_00000001412BE270(pLocal2, &pArg2->nC0);
    return pArg1;
}
