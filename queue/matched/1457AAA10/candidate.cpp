// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AAA10;
struct Object_1457AAA10
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};

void sub_00000001457AA9D0(void*);   // 0x00000001457AA9D0

// 0x00000001457AAA10
void sub_00000001457AAA10(Object_1457AAA10* pArg1)
{
    pArg1->nA0 = 0;
    sub_00000001457AA9D0(pArg1);
}
