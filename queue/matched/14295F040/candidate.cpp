// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295F040;
struct Object_14295F040
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};

float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0

// 0x000000014295F040
float sub_000000014295F040(Object_14295F040* pArg1, float fArg2)
{
    return sub_000000014295ECB0(0.0f, fArg2 - pArg1->f04);
}
