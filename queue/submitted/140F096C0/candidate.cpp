// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F08BB0_Arg2;
struct Object_140F08BB0_Arg3;
struct Object_140F096C0;
struct Object_140F08BB0_Arg3
{
    char _unk0x00[0x28];
};
struct Object_140F08BB0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_140F096C0
{
    char _unk0x00[0x28];
};

bool sub_0000000140F08BB0(void*, Object_140F08BB0_Arg2, Object_140F08BB0_Arg3);   // 0x0000000140F08BB0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F096C0
void sub_0000000140F096C0(Object_140F096C0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140F08BB0(&pArg5, *(Object_140F08BB0_Arg2*)(&pArg1[nLocal1]), *(Object_140F08BB0_Arg3*)pArg4))
            break;
        pArg1[nArg3] = *(Object_140F096C0*)sub_0000000140F0A850(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140F096C0*)sub_0000000140F0A850(pArg4);
}
