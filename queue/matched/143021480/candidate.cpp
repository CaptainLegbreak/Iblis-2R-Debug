// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143021480;
struct Object_143021480
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x0000000143021480
void* sub_0000000143021480(Object_143021480* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143021480* pLocal1 = pArg1;
    sub_00000001412AECA0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n08;
    sub_000000014052F3F0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n18;
    sub_0000000141549BC0(pLocal3, pArg4);
    return pArg1;
}
