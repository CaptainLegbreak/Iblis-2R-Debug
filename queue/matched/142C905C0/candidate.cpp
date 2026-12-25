// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C903F0_Arg2;
struct Object_142C903F0_Arg3;
struct Object_142C903F0_Arg4;
struct Object_142C905C0;
struct Object_142C905C0_1;
struct Object_142C905C0_2;
struct Object_142C905C0_3;
struct Object_142C903F0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142C903F0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142C903F0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142C905C0_3
{
    void* p00;                              // 0x00
};
struct Object_142C905C0_2
{
    void* _unk0x00[2];
};
struct Object_142C905C0_1
{
    void* _unk0x00[2];
};
struct Object_142C905C0
{
    void* _unk0x00[2];
};

void* sub_0000000142BB4590(void*);   // 0x0000000142BB4590
void* sub_0000000142C903F0(void*, Object_142C903F0_Arg2, Object_142C903F0_Arg3, Object_142C903F0_Arg4, void*, void*);   // 0x0000000142C903F0

// 0x0000000142C905C0
void* sub_0000000142C905C0(void* pArg1)
{
    Object_142C905C0 tLocal1 = {};
    Object_142C905C0_1 tLocal2 = {};
    Object_142C905C0_2 tLocal3 = {};
    Object_142C905C0_3 tLocal4 = {};
    Object_142C905C0 tLocal5;
    tLocal5 = tLocal1;
    Object_142C905C0_1 tLocal6;
    tLocal6 = tLocal2;
    Object_142C905C0_2 tLocal7;
    tLocal7 = tLocal3;
    void* pLocal8 = tLocal4.p00;
    void* pLocal9;
    sub_0000000142BB4590(&pLocal9);
    sub_0000000142C903F0(pArg1, *(Object_142C903F0_Arg2*)(&tLocal5), *(Object_142C903F0_Arg3*)(&tLocal6), *(Object_142C903F0_Arg4*)(&tLocal7), pLocal8, &pLocal9);
    return pArg1;
}
