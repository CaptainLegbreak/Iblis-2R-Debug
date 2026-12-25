// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419698D0;
struct Object_141970B90;
struct Object_1419717F0;
struct Object_1419698D0
{
    char _unk0x00[0x40];
};
struct Object_1419717F0
{
    void* _unk0x00[36];
};

extern char g_000000014ADE00D0[];   // 0x000000014ADE00D0
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_0000000141970B90(Object_141970B90*, void*);   // 0x0000000141970B90
void* sub_00000001419717F0(Object_1419717F0*);   // 0x00000001419717F0
float sub_0000000141971C90(void*);   // 0x0000000141971C90
void* sub_0000000141971D60(void*, void*);   // 0x0000000141971D60

// 0x00000001419698D0
void sub_00000001419698D0(void* pArg1, void* pArg2)
{
    if (0)
        sub_000000014093D850(&pArg1);
    if (0)
        sub_000000014093D850(&pArg2);
    Object_1419717F0 tLocal1;
    sub_00000001419717F0(&tLocal1);
    sub_0000000141971D60(&tLocal1, pArg1);
    Object_1419698D0 tLocal2;
    sub_00000001404E2D40(&tLocal2, pArg2);
    sub_0000000141970B90((Object_141970B90*)g_000000014ADE00D0, &tLocal1);
    sub_0000000141971C90(&tLocal1);
}
