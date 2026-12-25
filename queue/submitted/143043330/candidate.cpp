// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143043330;
struct Object_143043330
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

void* sub_0000000143044D40(void*, void*, void*);   // 0x0000000143044D40

// 0x0000000143043330
void* sub_0000000143043330(Object_143043330* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143044D40(&pArg1->n1C, pArg2, pArg3);
}
