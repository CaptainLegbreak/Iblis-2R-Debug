// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414AD0B0;
struct Object_1414AD0B0_1;
struct Object_1414AD0B0_2;
struct Object_1414AD0B0_3;
struct Object_1414B9520_Arg3;
struct Object_1414B9520_Arg4;
struct Object_1414B9520_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1414B9520_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1414AD0B0_3
{
    void* _unk0x00[2];
};
struct Object_1414AD0B0_2
{
    void* _unk0x00[2];
};
struct Object_1414AD0B0_1
{
    void* _unk0x00[2];
};
struct Object_1414AD0B0
{
    void* _unk0x00[2];
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001414B9520(void*, void*, Object_1414B9520_Arg3, Object_1414B9520_Arg4);   // 0x00000001414B9520

// 0x00000001414AD0B0
void sub_00000001414AD0B0(void** pArg1, Object_1406EB990* pArg2)
{
    Object_1414AD0B0 tLocal1;
    Object_1414AD0B0_1 tLocal2;
    tLocal2 = *(Object_1414AD0B0_1*)sub_00000001406EB990(pArg2, &tLocal1);
    Object_1414AD0B0_1 tLocal3;
    tLocal3 = tLocal2;
    Object_1414AD0B0_2 tLocal4;
    Object_1414AD0B0_3 tLocal5;
    tLocal5 = *(Object_1414AD0B0_3*)sub_00000001406EAA40(pArg2, &tLocal4);
    Object_1414AD0B0_3 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = *pArg1;
    sub_00000001414B9520(pArg2, pLocal7, *(Object_1414B9520_Arg3*)(&tLocal6), *(Object_1414B9520_Arg4*)(&tLocal3));
}
