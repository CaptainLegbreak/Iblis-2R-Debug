// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414454C0;
struct Object_1414454C0
{
    char _unk0x00[0x11C];
    float f11C;                             // 0x11C
    char _unk0x120[0x4];
    float f124;                             // 0x124
    char _unk0x128[0x8];
    float f130;                             // 0x130
    float f134;                             // 0x134
};

float sub_0000000141444430(void*, float);   // 0x0000000141444430
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414454C0
bool sub_00000001414454C0(Object_1414454C0* pArg1)
{
    float fLocal1 = sub_0000000141444430(pArg1, pArg1->f134 + pArg1->f130);
    return fLocal1 >= pArg1->f11C && pArg1->f124 >= fLocal1;
}
