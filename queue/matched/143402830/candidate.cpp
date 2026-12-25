// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143402830;
struct Object_143402830
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014342E1C0(void*, void*, void*, void*, void*);   // 0x000000014342E1C0

// 0x0000000143402830
void* sub_0000000143402830(Object_143402830* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342E1C0(pLocal1, pArg2, pArg3, pArg4, pArg5);
}
