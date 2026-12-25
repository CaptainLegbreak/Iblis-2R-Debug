// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141771780;
struct Object_141771780_1;
struct Object_141771780_2;
struct Object_141771780_2
{
    char _unk0x00[0x84];
};
struct Object_141771780_1
{
    char _unk0x00[0x84];
};
struct Object_141771780
{
    char _unk0x00[0x84];
};

void* sub_000000014176B540(void*);   // 0x000000014176B540

// 0x0000000141771780
void sub_0000000141771780(Object_141771780_1* pArg1, Object_141771780_2* pArg2)
{
    Object_141771780 tLocal1;
    tLocal1 = *(Object_141771780*)sub_000000014176B540(pArg1);
    *pArg1 = *(Object_141771780_1*)sub_000000014176B540(pArg2);
    *pArg2 = *(Object_141771780_2*)sub_000000014176B540(&tLocal1);
}
