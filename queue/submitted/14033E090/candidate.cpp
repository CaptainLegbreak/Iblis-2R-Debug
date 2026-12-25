// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033E090;
struct Object_14033E090
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140339CF0(void*, void*);   // 0x0000000140339CF0

// 0x000000014033E090
void* sub_000000014033E090(Object_14033E090* pArg1, void* pArg2)
{
    sub_0000000140339CF0(pArg2, &pArg1->n00);
    return pArg2;
}
