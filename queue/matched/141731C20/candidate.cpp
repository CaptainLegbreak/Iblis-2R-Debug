// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141731C20;
struct Object_141731C20_1;
struct Object_141731C20_1
{
    void* _unk0x00[4];
};
struct Object_141731C20
{
    char _unk0x00[0x118];
};

void sub_000000014172AA10(void*, void*);   // 0x000000014172AA10
void* sub_00000001417313C0(void*);   // 0x00000001417313C0
void* sub_0000000141778F30(void*, void*, void*);   // 0x0000000141778F30
void sub_000000014177F7C0(void*);   // 0x000000014177F7C0
void* sub_000000014178BDA0(void*);   // 0x000000014178BDA0

// 0x0000000141731C20
void* sub_0000000141731C20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141731C20* pLocal1 = (Object_141731C20*)sub_00000001417313C0(&pArg1);
    Object_141731C20* pLocal2 = (Object_141731C20*)sub_00000001417313C0(&pArg2);
    Object_141731C20_1 tLocal3;
    sub_0000000141778F30(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172AA10(&tLocal3, pLocal1);
    }
    pArg3 = sub_000000014178BDA0(&tLocal3);
    sub_000000014177F7C0(&tLocal3);
    return pArg3;
}
