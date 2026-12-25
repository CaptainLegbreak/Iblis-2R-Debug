// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149DC30;
struct Object_14149DC30_1;
struct Object_14149DC30_2;
struct Object_14149DC30_3;
struct Object_1414B5D00_Arg2;
struct Object_1414B6080_Arg2;
struct Object_1414B6080_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1414B5D00_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14149DC30_3
{
    void* _unk0x00[2];
};
struct Object_14149DC30_2
{
    void* _unk0x00[2];
};
struct Object_14149DC30_1
{
    void* _unk0x00[5];
};
struct Object_14149DC30
{
    void* _unk0x00[5];
};

extern unsigned char g_0000000145F57F34;   // 0x0000000145F57F34
extern unsigned char g_0000000145F57F35;   // 0x0000000145F57F35
void sub_00000001414B5D00(void*, Object_1414B5D00_Arg2);   // 0x00000001414B5D00
void sub_00000001414B6080(void*, Object_1414B6080_Arg2);   // 0x00000001414B6080
void* sub_00000001414BD590(void*, void*, unsigned char);   // 0x00000001414BD590
void* sub_00000001414BDA20(void*, void*, unsigned char);   // 0x00000001414BDA20
void* sub_00000001414BDD70(void*, void*, void*);   // 0x00000001414BDD70
void* sub_00000001414BE170(void*, void*, void*);   // 0x00000001414BE170
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014149DC30
void sub_000000014149DC30(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14149DC30 tLocal2;
    sub_00000001414BDA20(pLocal1, &tLocal2, g_0000000145F57F34);
    Object_14149DC30_1 tLocal3;
    sub_00000001414BD590(pLocal1, &tLocal3, g_0000000145F57F35);
    Object_14149DC30_2 tLocal4;
    sub_00000001414B5D00(&tLocal3, *(Object_1414B5D00_Arg2*)sub_00000001414BDD70(&tLocal4, pArg1, &fArg2));
    Object_14149DC30_3 tLocal5;
    sub_00000001414B6080(&tLocal2, *(Object_1414B6080_Arg2*)sub_00000001414BE170(&tLocal5, pArg1, &fArg2));
}
