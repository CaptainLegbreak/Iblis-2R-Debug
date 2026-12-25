// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400AFD0;
struct Object_14400AFD0_1;
struct Object_14400AFD0_2;
struct Object_14400AFD0_2
{
    char _unk0x00[0x28];
};
struct Object_14400AFD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14400AFD0_2 t10;                 // 0x10
};
struct Object_14400AFD0
{
    char _unk0x00[0x10];
    Object_14400AFD0_2 t10;                 // 0x10
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014400AFD0
void* sub_000000014400AFD0(Object_14400AFD0* pArg1, Object_14400AFD0_1* pArg2)
{
    Object_14400AFD0* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    return pArg1;
}
