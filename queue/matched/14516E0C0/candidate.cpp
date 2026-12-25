// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516E0C0;
struct Object_14516E0C0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200

// 0x000000014516E0C0
void* sub_000000014516E0C0(Object_14516E0C0* pArg1, void* pArg2)
{
    sub_0000000145157200(pArg2, &pArg1->n30);
    return pArg2;
}
