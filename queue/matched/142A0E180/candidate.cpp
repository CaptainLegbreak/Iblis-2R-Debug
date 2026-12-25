// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0E180;
struct Object_142A0E180
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

// 0x0000000142A0E180
void sub_0000000142A0E180(Object_142A0E180* pArg1)
{
    float fLocal1;
    if (pArg1->f18 >= pArg1->f1C)
        fLocal1 = pArg1->f18;
    else
        fLocal1 = pArg1->f1C;
    pArg1->f1C = fLocal1;
    pArg1->f18 = fLocal1;
}
