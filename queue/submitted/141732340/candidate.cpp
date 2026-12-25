// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141732340;
struct Object_141732340_1;
struct Object_141732340_1
{
    void* _unk0x00[3];
};
struct Object_141732340
{
    char _unk0x00[0x118];
};

void sub_000000014172AF20(void*, void*);   // 0x000000014172AF20
void* sub_00000001417313C0(void*);   // 0x00000001417313C0
void* sub_000000014176B4C0(void*);   // 0x000000014176B4C0
void* sub_0000000141778F30(void*, void*, void*);   // 0x0000000141778F30
void sub_000000014177F7C0(void*);   // 0x000000014177F7C0
void* sub_000000014178BDA0(void*);   // 0x000000014178BDA0

// 0x0000000141732340
void* sub_0000000141732340(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141732340* pLocal1 = (Object_141732340*)sub_00000001417313C0(&pArg1);
    Object_141732340* pLocal2 = (Object_141732340*)sub_00000001417313C0(&pArg2);
    Object_141732340_1 tLocal3;
    sub_0000000141778F30(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172AF20(&tLocal3, sub_000000014176B4C0(pLocal1));
    }
    void* pLocal4 = sub_000000014178BDA0(&tLocal3);
    sub_000000014177F7C0(&tLocal3);
    return pLocal4;
}
