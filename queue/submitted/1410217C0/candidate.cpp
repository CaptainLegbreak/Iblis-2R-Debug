// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410217C0;
struct Object_1410217C0_1;
struct Object_1410217C0_2;
struct Object_1410217C0_3;
struct Object_1410217C0_4;
struct Object_1410288B0_Arg2;
struct Object_1410288B0_Arg3;
struct Object_1410288B0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1410288B0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410217C0_4
{
    void* _unk0x00[2];
};
struct Object_1410217C0_3
{
    void* _unk0x00[2];
};
struct Object_1410217C0_2
{
    void* _unk0x00[2];
};
struct Object_1410217C0_1
{
    void* _unk0x00[2];
};
struct Object_1410217C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000141012900(void*, void*);   // 0x0000000141012900
void sub_00000001410288B0(void*, Object_1410288B0_Arg2, Object_1410288B0_Arg3);   // 0x00000001410288B0

// 0x00000001410217C0
void sub_00000001410217C0(Object_1410217C0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    Object_1410217C0_1 tLocal2;
    Object_1410217C0_1* pLocal3 = &tLocal2;
    Object_1410217C0_2 tLocal4;
    tLocal4 = *(Object_1410217C0_2*)sub_0000000141012900(pLocal3, pArg1->p10);
    Object_1410217C0_2 tLocal5;
    tLocal5 = tLocal4;
    Object_1410217C0_3 tLocal6;
    Object_1410217C0_3* pLocal7 = &tLocal6;
    Object_1410217C0_4 tLocal8;
    tLocal8 = *(Object_1410217C0_4*)sub_0000000141012900(pLocal7, pArg1->p08);
    Object_1410217C0_4 tLocal9;
    tLocal9 = tLocal8;
    sub_00000001410288B0(pLocal1, *(Object_1410288B0_Arg2*)(&tLocal9), *(Object_1410288B0_Arg3*)(&tLocal5));
}
