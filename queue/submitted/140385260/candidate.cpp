// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385260;
struct Object_140385260_1;
struct Object_140385260_2;
struct Object_140385260_3;
struct Object_140385260_3
{
    char _unk0x00[0x10];
};
struct Object_140385260_2
{
    Object_140385260_3 t00;                 // 0x00
};
struct Object_140385260_1
{
    Object_140385260_3 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};
struct Object_140385260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140385260
void* sub_0000000140385260(Object_140385260* pArg1, Object_140385260_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        Object_140385260_1* pLocal1 = pArg2;
        Object_140385260_2* pLocal2 = (Object_140385260_2*)sub_0000000140335550((void*)16, &pArg1->n00);
        pLocal2->t00 = pLocal1->t00;
    }
    return pArg1;
}
