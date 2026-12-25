// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14534A080)(int);
struct Object_14534A080;
struct Object_14534A080
{
    char _unk0x00[0x10];
    Fn_14534A080 p10;                       // 0x10
};

// 0x000000014534A080
int sub_000000014534A080(Object_14534A080* pArg1, int nArg2)
{
    return pArg1->p10(nArg2);
}
