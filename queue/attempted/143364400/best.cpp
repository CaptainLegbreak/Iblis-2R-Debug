// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143364400;
struct Object_14336F300_Arg2;
struct Object_14336F300_Arg2
{
    char _unk0x00[0x18];
};
struct Object_143364400
{
    void* _unk0x00[4];
};

int sub_000000014336F300(void*, Object_14336F300_Arg2);   // 0x000000014336F300
void* sub_0000000143378C20(void*, void*, void*, void*);   // 0x0000000143378C20

// 0x0000000143364400
int sub_0000000143364400(void* pArg1, void* pArg2, int nArg3)
{
    Object_143364400 tLocal1;
    return sub_000000014336F300(pArg1, *(Object_14336F300_Arg2*)sub_0000000143378C20(&tLocal1, pArg1, &pArg2, &nArg3));
}
