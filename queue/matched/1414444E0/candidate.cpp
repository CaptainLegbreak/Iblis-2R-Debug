// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414444E0;
struct Object_1414444E0
{
    char _unk0x00[0x130];
    float f130;                             // 0x130
    float f134;                             // 0x134
};

float sub_0000000141444430(void*, float);   // 0x0000000141444430
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414444E0
void sub_00000001414444E0(Object_1414444E0* pArg1, float fArg2)
{
    pArg1->f134 = sub_0000000141444430(pArg1, fArg2 + pArg1->f130);
}
