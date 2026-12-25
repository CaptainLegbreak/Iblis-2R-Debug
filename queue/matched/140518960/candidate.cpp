// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140518960;
struct Object_140518960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xE4F];
    unsigned char nE50;                     // 0xE50
};

void sub_0000000140518580(void*);   // 0x0000000140518580
void sub_00000001405187A0(void*);   // 0x00000001405187A0

// 0x0000000140518960
void sub_0000000140518960(Object_140518960* pArg1)
{
    sub_00000001405187A0(&pArg1->nE50);
    sub_0000000140518580(&pArg1->n00);
}
