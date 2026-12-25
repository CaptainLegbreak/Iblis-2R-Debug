// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC94F0;
struct Object_142CC94F0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_0000000142CF45D0(void*, void*);   // 0x0000000142CF45D0

// 0x0000000142CC94F0
void* sub_0000000142CC94F0(Object_142CC94F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n98;
    sub_0000000142CF45D0(pLocal1, pArg2);
    return pArg1;
}
