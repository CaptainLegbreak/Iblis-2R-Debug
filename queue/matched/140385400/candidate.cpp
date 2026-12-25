// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385400;
struct Object_140385400_1;
struct Object_140385400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140385400
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140385400
void* sub_0000000140385400(Object_140385400* pArg1, Object_140385400_1* pArg2)
{
    Object_140385400* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    Handle_141293D00(pLocal2, &pArg2->n10);
    return pArg1;
}
