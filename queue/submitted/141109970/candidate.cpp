// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109970;
struct Object_141109970_1;
struct Object_141109970_2;
struct Object_141109970_2
{
    char _unk0x00[0x20];
};
struct Object_141109970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141109970_2 t10;                 // 0x10
};
struct Object_141109970
{
    char _unk0x00[0x10];
    Object_141109970_2 t10;                 // 0x10
};

void* sub_0000000141062C60(void*, void*);   // 0x0000000141062C60

// 0x0000000141109970
void* sub_0000000141109970(Object_141109970* pArg1, Object_141109970_1* pArg2)
{
    Object_141109970* pLocal1 = pArg1;
    sub_0000000141062C60(pLocal1, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    return pArg1;
}
