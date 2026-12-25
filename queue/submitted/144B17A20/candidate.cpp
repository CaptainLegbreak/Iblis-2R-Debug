// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B17A20;
struct Object_144B17A20_1;
struct Object_144B17A20_1
{
    char _unk0x00[0xE0];
};
struct Object_144B17A20
{
    char _unk0x00[0xE0];
};

void sub_0000000144B178F0(void*, void*);   // 0x0000000144B178F0

// 0x0000000144B17A20
void* sub_0000000144B17A20(Object_144B17A20* pArg1, Object_144B17A20* pArg2, Object_144B17A20_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_0000000144B178F0(pArg1, pArg3);
    }
    return pArg3;
}
