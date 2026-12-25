// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145798970;
struct Object_145798970
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000145156C60(void*, void*);   // 0x0000000145156C60

// 0x0000000145798970
void* sub_0000000145798970(Object_145798970* pArg1, void* pArg2)
{
    sub_0000000145156C60(pArg2, &pArg1->n28);
    return pArg2;
}
