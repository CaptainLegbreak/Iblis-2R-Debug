// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141780DD0;
struct Object_141780DD0_1;
struct Object_141780DD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    float f18;                          // 0x18
};
struct Object_141780DD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    float f18;                          // 0x18
};

void sub_0000000141780B90(void*, void*);   // 0x0000000141780B90

// 0x0000000141780DD0
void* sub_0000000141780DD0(Object_141780DD0* pArg1, Object_141780DD0_1* pArg2)
{
    sub_0000000141780B90(&pArg1->n00, &pArg2->n00);
    pArg1->f18 = pArg2->f18;
    return pArg1;
}
