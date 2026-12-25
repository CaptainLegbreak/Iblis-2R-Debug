// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD91E0;
struct Object_142AD91E0_1;
struct Object_142AD91E0
{
    char _unk0x00[0x48];
};
struct Object_142AD91E0_1
{
    char _unk0x00[0xC8];
    Object_142AD91E0 tC8;                   // 0xC8
};

// 0x0000000142AD91E0
void* sub_0000000142AD91E0(void* pArg1, Object_142AD91E0* pArg2, Object_142AD91E0_1* pArg3)
{
    *pArg2 = pArg3->tC8;
    return pArg2;
}
