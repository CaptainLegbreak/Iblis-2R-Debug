// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D59020;
struct Object_142D59020_1;
struct Object_142D59020_1
{
    void* _unk0x00[8];
};
struct Object_142D59020
{
    char _unk0x00[0x40];
};

extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_0000000142D58CB0(void*, void*, float);   // 0x0000000142D58CB0

// 0x0000000142D59020
void* sub_0000000142D59020(Object_142D59020* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403576C0(g_000000014AFD0C38, pArg2);
    Object_142D59020 tLocal2;
    Object_142D59020_1 tLocal3;
    tLocal2 = *(Object_142D59020*)sub_0000000142D58CB0(&tLocal3, &pLocal1, 0.0f);
    *pArg1 = tLocal2;
    return pArg1;
}
