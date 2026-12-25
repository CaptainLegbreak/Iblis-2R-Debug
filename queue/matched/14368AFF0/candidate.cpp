// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368AFF0;
struct Object_14368AFF0_1;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_14368AFF0_1
{
    char _unk0x00[0x30C];
    int n30C;                               // 0x30C
};
struct Object_14368AFF0
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};

extern char g_0000000149ADD138[];   // 0x0000000149ADD138
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0

// 0x000000014368AFF0
unsigned char sub_000000014368AFF0(Object_14368AFF0_1* pArg1, Object_14368AFF0* pArg2, void* pArg3)
{
    long long nLocal1 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)pArg3, *(Object_1436A85E0_Arg2*)(&pArg2->n1E0));
    nLocal1 /= 1000;
    if (nLocal1 > (long long)pArg1->n30C)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADD138, nLocal1);
        return 1;
    }
    return 0;
}
