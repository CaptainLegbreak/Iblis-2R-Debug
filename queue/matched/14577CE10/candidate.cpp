// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_14577CE10;
struct Object_14577CE10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149496040[];   // 0x0000000149496040
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_000000014577E590(void*, void*);   // 0x000000014577E590
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014577CE10
void* sub_000000014577CE10(Object_14577CE10* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149496040;
    void* pLocal1 = sub_0000000140335550((void*)552, &pArg1->n10);
    void* pLocal2 = sub_000000014577D3F0(pArg2);
    sub_000000014577E590(pLocal1, pLocal2);
    return pArg1;
}
