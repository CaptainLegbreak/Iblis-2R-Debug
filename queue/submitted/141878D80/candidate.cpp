// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141878D80;
struct Object_141878D80_1;
struct Object_141878D80_1
{
    char _unk0x00[0x20];
};
struct Object_141878D80
{
    char _unk0x00[0x20];
};

void sub_0000000141878BD0(void*, void*);   // 0x0000000141878BD0
void sub_000000014188DBA0(void*, void*, void*);   // 0x000000014188DBA0

// 0x0000000141878D80
void* sub_0000000141878D80(void* pArg1, Object_141878D80_1* pArg2, void* pArg3)
{
    Object_141878D80 tLocal1;
    sub_0000000141878BD0(pArg1, &tLocal1);
    Object_141878D80_1 tLocal2;
    sub_000000014188DBA0(&tLocal1, &tLocal2, pArg3);
    *pArg2 = tLocal2;
    return pArg2;
}
