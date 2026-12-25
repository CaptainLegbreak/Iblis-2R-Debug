// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91390;
struct Object_144B91390
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
};

void sub_0000000144B8FC80(void*);   // 0x0000000144B8FC80

// 0x0000000144B91390
void sub_0000000144B91390(Object_144B91390* pArg1, unsigned char nArg2)
{
    sub_0000000144B8FC80(pArg1);
    pArg1->n51 = nArg2;
}
