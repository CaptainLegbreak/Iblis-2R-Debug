// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454C5CA0;
struct Object_1454C5CA0
{
    char _unk0x00[0x5E];
    unsigned char n5E;                      // 0x5E
};

void sub_00000001454C60B0(void*);   // 0x00000001454C60B0

// 0x00000001454C5CA0
void sub_00000001454C5CA0(Object_1454C5CA0* pArg1, unsigned char nArg2)
{
    sub_00000001454C60B0(pArg1);
    pArg1->n5E = nArg2;
}
