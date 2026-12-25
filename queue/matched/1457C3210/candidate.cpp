// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C3210;
struct Object_1457C3210_1;
struct Object_1457C3210_2;
struct Object_1457C3210_3;
struct Object_1457C3210_4;
struct Object_1457C3210_5;
struct Object_1457C3210_6;
struct Object_1457C3210_7;
struct Object_1457C6AE0_Arg2;
struct Object_1457C6AE0_Arg3;
struct sub_000000014580D8A0_Object;
struct Object_1457C6AE0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1457C6AE0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1457C3210_7
{
    void* _unk0x00[2];
};
struct Object_1457C3210_6
{
    void* _unk0x00[3];
};
struct Object_1457C3210_5
{
    void* _unk0x00[3];
};
struct Object_1457C3210_4
{
    void* _unk0x00[3];
};
struct Object_1457C3210_3
{
    void* _unk0x00[3];
};
struct Object_1457C3210_2
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
};
struct Object_1457C3210_1
{
    void* _unk0x00[2];
};
struct Object_1457C3210
{
    void* _unk0x00[2];
};

extern char g_00000001494A2591[];   // 0x00000001494A2591
void* sub_00000001457C6A00(void*, void*, void*);   // 0x00000001457C6A00
void* sub_00000001457C6A70(void*, void*, void*);   // 0x00000001457C6A70
void* sub_00000001457C6AE0(void*, Object_1457C6AE0_Arg2, Object_1457C6AE0_Arg3, void*);   // 0x00000001457C6AE0
void* sub_00000001457C7060(void*, void*);   // 0x00000001457C7060
void* sub_00000001457C8230(void*, void*);   // 0x00000001457C8230
void* sub_00000001457C8820(void*, void*);   // 0x00000001457C8820
void sub_000000014580D8A0(sub_000000014580D8A0_Object*);   // 0x000000014580D8A0

// 0x00000001457C3210
void* sub_00000001457C3210(Object_1457C3210_2* pArg1)
{
    int nLocal1 = 8;
    void* pLocal2;
    void* pLocal3 = sub_00000001457C6A70(&pLocal2, &nLocal1, g_00000001494A2591);
    void* pLocal4 = (void*)sub_000000014580D8A0;
    Object_1457C3210 tLocal5;
    sub_00000001457C6A00(&tLocal5, &pLocal4, pLocal3);
    Object_1457C3210* pLocal6 = &tLocal5;
    Object_1457C3210_1 tLocal7;
    Object_1457C3210_1* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001457C7060(pLocal8, pLocal6);
    void* pLocal10 = &pArg1->n640;
    Object_1457C3210_3 tLocal11;
    Object_1457C3210_4 tLocal12;
    tLocal12 = *(Object_1457C3210_4*)sub_00000001457C8820(pLocal10, &tLocal11);
    Object_1457C3210_4 tLocal13;
    tLocal13 = tLocal12;
    void* pLocal14 = &pArg1->n640;
    Object_1457C3210_5 tLocal15;
    Object_1457C3210_6 tLocal16;
    tLocal16 = *(Object_1457C3210_6*)sub_00000001457C8230(pLocal14, &tLocal15);
    Object_1457C3210_6 tLocal17;
    tLocal17 = tLocal16;
    Object_1457C3210_7 tLocal18;
    return sub_00000001457C6AE0(&tLocal18, *(Object_1457C6AE0_Arg2*)(&tLocal17), *(Object_1457C6AE0_Arg3*)(&tLocal13), pLocal9);
}
