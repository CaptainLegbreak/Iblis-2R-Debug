// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141603D20;
struct Object_141603D20
{
    char _unk0x00[0x1448];
    unsigned char n1448;                    // 0x1448
};

void* sub_000000014160E770(void*, void*);   // 0x000000014160E770

// 0x0000000141603D20
void* sub_0000000141603D20(Object_141603D20* pArg1, void* pArg2)
{
    return sub_000000014160E770(&pArg1->n1448, pArg2);
}
