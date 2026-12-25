// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408867B0;
struct Object_1408867B0_1;
struct Object_1408867B0_1
{
    char _unk0x00[0x10];
};
struct Object_1408867B0
{
    char _unk0x00[0x28];
};

extern char g_000000014827D368[];   // 0x000000014827D368
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886210(void*, void*, void*);   // 0x0000000140886210
void sub_0000000140886B70(void*);   // 0x0000000140886B70

// 0x00000001408867B0
void* sub_00000001408867B0(void** pArg1, Object_1408867B0_1* pArg2, void* pArg3)
{
    Object_1408867B0 tLocal1;
    String_00000001407529B0(&tLocal1, pArg3);
    Object_1408867B0_1 tLocal2;
    tLocal2 = *pArg2;
    sub_0000000140886210(pArg1, &tLocal2, &tLocal1);
    sub_0000000140886B70(&tLocal1);
    *pArg1 = g_000000014827D368;
    return pArg1;
}
