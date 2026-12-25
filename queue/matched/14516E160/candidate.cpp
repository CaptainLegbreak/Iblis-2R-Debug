// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516E160;
struct Object_14516E160
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200

// 0x000000014516E160
void* sub_000000014516E160(Object_14516E160* pArg1, void* pArg2)
{
    sub_0000000145157200(pArg2, &pArg1->n70);
    return pArg2;
}
