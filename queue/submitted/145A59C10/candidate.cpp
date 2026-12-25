// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A59C10;
struct Object_145A59C10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143834730(void*, void*);   // 0x0000000143834730
void sub_0000000145A59B60(void*);   // 0x0000000145A59B60

// 0x0000000145A59C10
void* sub_0000000145A59C10(Object_145A59C10* pArg1, void* pArg2)
{
    sub_0000000145A59B60(pArg1);
    return sub_0000000143834730(&pArg1->n28, pArg2);
}
