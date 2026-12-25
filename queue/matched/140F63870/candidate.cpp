// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F63870;
struct Object_140F63870
{
    char _unk0x00[0x8];
};

void sub_0000000140F5F180(void*, void*, unsigned char);   // 0x0000000140F5F180

// 0x0000000140F63870
void sub_0000000140F63870(Object_140F63870* pArg1, Object_140F63870* pArg2, unsigned char nArg3)
{
    if (pArg2 - pArg1 > 1)
        sub_0000000140F5F180(pArg1, pArg2, nArg3);
}
