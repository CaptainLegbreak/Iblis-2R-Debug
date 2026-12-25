// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483DC60;
struct Object_14483DC60
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_0000000144855330(void*);   // 0x0000000144855330
void* sub_0000000144A52850(void*);   // 0x0000000144A52850

// 0x000000014483DC60
void* sub_000000014483DC60(Object_14483DC60* pArg1)
{
    return sub_0000000144A52850(sub_0000000144855330(&pArg1->n98));
}
