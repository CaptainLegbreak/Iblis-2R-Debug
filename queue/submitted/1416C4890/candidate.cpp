// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416C4890;
struct Object_1416C4890
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};

float sub_00000001415A0AD0(void*);   // 0x00000001415A0AD0
void sub_00000001416C47D0(void*);   // 0x00000001416C47D0

// 0x00000001416C4890
float sub_00000001416C4890(Object_1416C4890* pArg1)
{
    sub_00000001416C47D0(&pArg1->n390);
    return sub_00000001415A0AD0(pArg1);
}
