// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143740810;
struct Object_143740810
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143743770(void*, void*);   // 0x0000000143743770

// 0x0000000143740810
void* sub_0000000143740810(Object_143740810* pArg1, void* pArg2)
{
    return sub_0000000143743770(&pArg1->n18, pArg2);
}
