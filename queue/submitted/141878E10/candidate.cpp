// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141878E10;
struct Object_141878E10_1;
struct Object_141878E10_2;
struct Object_141878E10_3;
struct Object_141878E10_3
{
    char _unk0x00[0x20];
};
struct Object_141878E10_2
{
    char _unk0x00[0x20];
};
struct Object_141878E10_1
{
    char _unk0x00[0x20];
};
struct Object_141878E10
{
    char _unk0x00[0x20];
};

void sub_0000000141878BD0(void*, void*);   // 0x0000000141878BD0
void sub_000000014187ED80(void*, void*, void*);   // 0x000000014187ED80
void sub_000000014188DBA0(void*, void*, void*);   // 0x000000014188DBA0

// 0x0000000141878E10
void* sub_0000000141878E10(void* pArg1, Object_141878E10_3* pArg2, void* pArg3, void* pArg4)
{
    Object_141878E10 tLocal1;
    sub_0000000141878BD0(pArg1, &tLocal1);
    Object_141878E10_1 tLocal2;
    sub_000000014188DBA0(&tLocal1, &tLocal2, pArg3);
    Object_141878E10_2 tLocal3;
    sub_000000014188DBA0(&tLocal1, &tLocal3, pArg4);
    Object_141878E10_3 tLocal4;
    sub_000000014187ED80(&tLocal4, &tLocal2, &tLocal3);
    *pArg2 = tLocal4;
    return pArg2;
}
