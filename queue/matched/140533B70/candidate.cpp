// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140533B70;
struct Object_140533B70
{
    char _unk0x00[0x184C];
    float f184C;                            // 0x184C
    float f1850;                            // 0x1850
};

// 0x0000000140533B70
void sub_0000000140533B70(Object_140533B70* pArg1, float fArg2, float fArg3)
{
    pArg1->f184C = fArg2;
    pArg1->f1850 = fArg3;
}
