// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8BDE0;
struct Object_142D8BDE0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0

// 0x0000000142D8BDE0
void* sub_0000000142D8BDE0(Object_142D8BDE0* pArg1, void* pArg2, int* pArg3, void* pArg4, int* pArg5, void* pArg6)
{
    Object_142D8BDE0* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    pArg1->nB8 = *pArg3;
    void* pLocal2 = &pArg1->nC0;
    sub_000000014052F3F0(pLocal2, pArg4);
    pArg1->nD0 = *pArg5;
    void* pLocal3 = &pArg1->nD8;
    sub_00000001410625B0(pLocal3, pArg6);
    return pArg1;
}
