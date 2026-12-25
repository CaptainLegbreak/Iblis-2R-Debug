// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14514EC20;
struct Object_14514EC20_1;
struct Object_14514EC20_2;
struct Object_14514EC20_3;
struct Object_14514EC20_4;
struct Object_1451535C0;
struct Object_145153B90_Arg2;
struct Object_145153B90_Arg3;
struct Object_145153B90_Arg3
{
    char _unk0x00[0x18];
};
struct Object_145153B90_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14514EC20_4
{
    void* _unk0x00[5];
};
struct Object_14514EC20_3
{
    void* _unk0x00[3];
};
struct Object_14514EC20_2
{
    char _unk0x00[0x20];
};
struct Object_14514EC20_1
{
    void* _unk0x00[3];
};
struct Object_14514EC20
{
    char _unk0x00[0x18];
};
struct Object_1451535C0
{
    char _unk0x00[0x80];
};

void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void* sub_0000000145153160(void*, void*);   // 0x0000000145153160
void* sub_00000001451535C0(Object_1451535C0*, void*, void*, int);   // 0x00000001451535C0
void* sub_0000000145153B90(void*, Object_145153B90_Arg2, Object_145153B90_Arg3, void*, void*);   // 0x0000000145153B90
void* sub_0000000145155EE0(void*, void*);   // 0x0000000145155EE0
void sub_00000001451577D0(void*);   // 0x00000001451577D0
void sub_0000000145157BC0(void*);   // 0x0000000145157BC0
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void* sub_000000014515C280(void*, void*);   // 0x000000014515C280
void* sub_000000014515C480(void*, void*);   // 0x000000014515C480

// 0x000000014514EC20
void* sub_000000014514EC20(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140474AA0(&nLocal1);
    Object_14514EC20 tLocal3;
    Object_14514EC20_1 tLocal4;
    tLocal4 = *(Object_14514EC20_1*)sub_000000014515C480(pArg3, &tLocal3);
    Object_14514EC20_1 tLocal5;
    tLocal5 = tLocal4;
    Object_14514EC20_2 tLocal6;
    Object_14514EC20_3 tLocal7;
    tLocal7 = *(Object_14514EC20_3*)sub_000000014515C280(pArg3, &tLocal6);
    Object_14514EC20_3 tLocal8;
    tLocal8 = tLocal7;
    Object_1451535C0 tLocal9;
    Object_14514EC20_4 tLocal10;
    void* pLocal11;
    unsigned char nLocal12;
    sub_0000000145153160(pArg1, sub_0000000145155EE0(&pLocal11, sub_00000001451535C0(&tLocal9, pArg2, sub_0000000145153B90(&tLocal10, *(Object_145153B90_Arg2*)(&tLocal8), *(Object_145153B90_Arg3*)(&tLocal5), &nLocal12, pLocal2), nArg4)));
    sub_0000000145157BC0(&pLocal11);
    sub_0000000145157EA0(&tLocal9);
    sub_00000001451577D0(&tLocal10);
    return pArg1;
}
