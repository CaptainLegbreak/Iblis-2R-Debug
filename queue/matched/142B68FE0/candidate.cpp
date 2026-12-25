// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B68FE0;
struct Object_142B68FE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014794B060[];   // 0x000000014794B060
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141430030(void*, unsigned char);   // 0x0000000141430030

// 0x0000000142B68FE0
void* sub_0000000142B68FE0(Object_142B68FE0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014794B060;
    void* pLocal1 = sub_0000000140335550((void*)360, &pArg1->n10);
    sub_0000000141430030(pLocal1, 48);
    return pArg1;
}
