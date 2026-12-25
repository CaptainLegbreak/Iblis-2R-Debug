// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143157B70_Arg3;
struct Object_1431597B0;
struct Object_1431597B0_1;
struct Object_1431597B0_2;
struct sub_000000014033A950_Object;
struct Object_143157B70_Arg3
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1431597B0_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_1431597B0_1
{
    void* _unk0x00[2];
};
struct Object_1431597B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xD087];
    unsigned char nD090;                    // 0xD090
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40
void* sub_0000000143157B70(void*, void*, Object_143157B70_Arg3);   // 0x0000000143157B70
void* sub_0000000143157EC0(void*, void*, void*, void*);   // 0x0000000143157EC0

// 0x00000001431597B0
bool sub_00000001431597B0(Object_1431597B0* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    Object_1431597B0_1 tLocal2;
    Object_1431597B0_2 tLocal3;
    tLocal3 = *(Object_1431597B0_2*)sub_0000000143157EC0(&tLocal2, &nArg2, &nArg3, &nArg4);
    Object_1431597B0_2 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000142FE4E40(&pArg1->nD090);
    void* pLocal6 = sub_0000000142FE4CD0(&pArg1->nD090);
    void* pLocal7 = sub_0000000143157B70(pLocal6, pLocal5, *(Object_143157B70_Arg3*)(&tLocal4));
    bool bLocal8 = pLocal7 != sub_0000000142FE4E40(&pArg1->nD090);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal8;
}
