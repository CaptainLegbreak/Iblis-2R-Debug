// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055BE30_Arg2;
struct Object_14055BE30_Arg3;
struct Object_14055D8E0;
struct Object_14055D8E0_1;
struct Object_14055D8E0_2;
struct Object_14055D8E0_3;
struct Object_14055BE30_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14055BE30_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14055D8E0_3
{
    void* _unk0x00[3];
};
struct Object_14055D8E0_2
{
    void* _unk0x00[3];
};
struct Object_14055D8E0_1
{
    void* _unk0x00[3];
};
struct Object_14055D8E0
{
    void* _unk0x00[3];
};

void sub_000000014055BE30(void*, Object_14055BE30_Arg2, Object_14055BE30_Arg3);   // 0x000000014055BE30
void* sub_0000000140560C10(void*, void*);   // 0x0000000140560C10
void sub_0000000140560D70(void*);   // 0x0000000140560D70
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350

// 0x000000014055D8E0
void* sub_000000014055D8E0(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140560D70(pArg1);
        Object_14055D8E0 tLocal1;
        Object_14055D8E0_1 tLocal2;
        tLocal2 = *(Object_14055D8E0_1*)sub_0000000140561350(pArg2, &tLocal1);
        Object_14055D8E0_2 tLocal3;
        Object_14055D8E0_3 tLocal4;
        tLocal4 = *(Object_14055D8E0_3*)sub_0000000140560C10(pArg2, &tLocal3);
        sub_000000014055BE30(pArg1, *(Object_14055BE30_Arg2*)(&tLocal4), *(Object_14055BE30_Arg3*)(&tLocal2));
    }
    return pArg1;
}
