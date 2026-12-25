// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141608330;
struct Object_141608330
{
    char _unk0x00[0x1143];
    unsigned char n1143;                    // 0x1143
};

void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0

// 0x0000000141608330
void sub_0000000141608330(Object_141608330* pArg1)
{
    sub_00000001416039B0(pArg1, 0);
    sub_0000000141604BF0(pArg1, &pArg1->n1143, 1);
}
