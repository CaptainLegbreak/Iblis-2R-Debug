// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F15A0;
struct Object_1416F15A0_1;
struct Object_1416F15A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct Object_1416F15A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416F15A0
void* sub_00000001416F15A0(Object_1416F15A0* pArg1, Object_1416F15A0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    Handle_141293D00(pLocal1, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
