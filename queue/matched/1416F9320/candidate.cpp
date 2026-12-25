// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9320;
struct Object_1416F9320_1;
struct Object_1416F9320_1
{
    char _unk0x00[0x4];
};
struct Object_1416F9320
{
    char _unk0x00[0x4];
};

void sub_00000001416F92C0(void*, void*);   // 0x00000001416F92C0

// 0x00000001416F9320
void* sub_00000001416F9320(Object_1416F9320* pArg1, Object_1416F9320* pArg2, Object_1416F9320_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_00000001416F92C0(pArg1, pArg3);
    }
    return pArg3;
}
