// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE5740;
struct Object_142EE5740
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void sub_0000000142EE6D70(int*);   // 0x0000000142EE6D70

// 0x0000000142EE5740
void sub_0000000142EE5740(Object_142EE5740* pArg1)
{
    if (pArg1->n04 != 0)
        sub_0000000142EE6D70((int*)(&pArg1->n00));
}
