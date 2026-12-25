// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED9520;
struct Object_143ED9520_1;
struct Object_143ED9520_1
{
    char _unk0x00[0x8];
};
struct Object_143ED9520
{
    char _unk0x00[0xB30];
    Object_143ED9520_1 tB30;                // 0xB30
};

// 0x0000000143ED9520
void sub_0000000143ED9520(Object_143ED9520* pArg1, Object_143ED9520_1* pArg2)
{
    pArg1->tB30 = *pArg2;
}
