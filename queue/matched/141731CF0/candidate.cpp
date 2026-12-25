// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141731CF0;
struct Object_141731CF0_1;
struct Object_141731CF0_1
{
    void* _unk0x00[4];
};
struct Object_141731CF0
{
    char _unk0x00[0xE0];
};

void sub_000000014172AAA0(void*, void*);   // 0x000000014172AAA0
void* sub_00000001417314E0(void*);   // 0x00000001417314E0
void* sub_0000000141779110(void*, void*, void*);   // 0x0000000141779110
void sub_000000014177F940(void*);   // 0x000000014177F940
void* sub_000000014178BEC0(void*);   // 0x000000014178BEC0

// 0x0000000141731CF0
void* sub_0000000141731CF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141731CF0* pLocal1 = (Object_141731CF0*)sub_00000001417314E0(&pArg1);
    Object_141731CF0* pLocal2 = (Object_141731CF0*)sub_00000001417314E0(&pArg2);
    Object_141731CF0_1 tLocal3;
    sub_0000000141779110(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172AAA0(&tLocal3, pLocal1);
    }
    pArg3 = sub_000000014178BEC0(&tLocal3);
    sub_000000014177F940(&tLocal3);
    return pArg3;
}
