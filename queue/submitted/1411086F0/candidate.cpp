// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411086F0;
struct Object_1411086F0_1;
struct Object_1411086F0_2;
struct Object_1411086F0_2
{
    char _unk0x00[0x1];
};
struct Object_1411086F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_1411086F0_2 t18;                 // 0x18
};
struct Object_1411086F0
{
    char _unk0x00[0x18];
    Object_1411086F0_2 t18;                 // 0x18
};

void* sub_0000000141107A70(void*, void*);   // 0x0000000141107A70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411086F0
void* sub_00000001411086F0(Object_1411086F0* pArg1, Object_1411086F0_1* pArg2)
{
    Object_1411086F0* pLocal1 = pArg1;
    sub_0000000141107A70(pLocal1, &pArg2->n00);
    pArg1->t18 = pArg2->t18;
    return pArg1;
}
