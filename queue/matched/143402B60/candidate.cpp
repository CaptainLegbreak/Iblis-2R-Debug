// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143402B60;
struct Object_143402B60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void sub_000000014342F380(void*, void*, void*, char, unsigned char, void*, void*, void*);   // 0x000000014342F380

// 0x0000000143402B60
void sub_0000000143402B60(Object_143402B60* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = pArg1->p08;
    sub_000000014342F380(pLocal1, pArg2, pArg3, nArg4, pArg1->n10, pArg5, pArg6, pArg7);
}
