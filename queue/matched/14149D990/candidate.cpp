// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_14149D990;
struct Object_14149D990_1;
struct Object_14149D990_10;
struct Object_14149D990_2;
struct Object_14149D990_3;
struct Object_14149D990_4;
struct Object_14149D990_5;
struct Object_14149D990_6;
struct Object_14149D990_7;
struct Object_14149D990_8;
struct Object_14149D990_9;
struct Object_1414BED80;
struct Object_14149D990_10
{
    char _unk0x00[0x10];
};
struct Object_14149D990_9
{
    char _unk0x00[0x10];
};
struct Object_14149D990_8
{
    char _unk0x00[0x10];
};
struct Object_14149D990_7
{
    char _unk0x00[0x10];
};
struct Object_14149D990_6
{
    void* _unk0x00[2];
};
struct Object_14149D990_5
{
    void* _unk0x00[1];
};
struct Object_14149D990_4
{
    char _unk0x00[0x50];
};
struct Object_14149D990_3
{
    char _unk0x00[0x28];
};
struct Object_14149D990_2
{
    char _unk0x00[0x28];
};
struct Object_14149D990_1
{
    char _unk0x00[0x1420];
};
struct Object_14149D990
{
    void* _unk0x00[2];
};
struct D2PhysicsManager
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1650];
    unsigned char n17A1;                    // 0x17A1
};

extern unsigned char g_0000000145F57F32;   // 0x0000000145F57F32
extern unsigned char g_0000000145F57F36;   // 0x0000000145F57F36
extern char g_0000000145F58780[];   // 0x0000000145F58780
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001414B6020(void*, void*);   // 0x00000001414B6020
void sub_00000001414B62E0(void*, void*);   // 0x00000001414B62E0
void sub_00000001414B6620(void*, void*);   // 0x00000001414B6620
void sub_00000001414B66A0(void*, void*);   // 0x00000001414B66A0
void* sub_00000001414BD450(void*, void*, unsigned char);   // 0x00000001414BD450
void* sub_00000001414BD8E0(void*, void*, unsigned char);   // 0x00000001414BD8E0
void* sub_00000001414BE140(void*, void*);   // 0x00000001414BE140
void* sub_00000001414BE460(void*, void*, void*);   // 0x00000001414BE460
void* sub_00000001414BE880(void*, void*, void*);   // 0x00000001414BE880
void* sub_00000001414BEA00(void*, void*);   // 0x00000001414BEA00
void* sub_00000001414BED80(Object_1414BED80*);   // 0x00000001414BED80
void* sub_00000001414C0A60(void*);   // 0x00000001414C0A60
void sub_00000001414C3570(void*);   // 0x00000001414C3570
void sub_00000001414C3B30(void*);   // 0x00000001414C3B30
void* sub_00000001414C4390(void*, void*);   // 0x00000001414C4390
void* sub_00000001414D2B10(void*);   // 0x00000001414D2B10
void* sub_00000001414D4EB0(void*);   // 0x00000001414D4EB0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x000000014149D990
void KickEarlySimulationJobs(D2PhysicsManager* pArg1, float fArg2)
{
    Object_14149D990 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F58780, 1);
    void* pLocal2;
    sub_00000001414BED80((Object_1414BED80*)(&pLocal2));
    if (!pArg1->n17A1)
    {
        sub_00000001414C3570(&pLocal2);
        EndScope(&tLocal1);
        return;
    }
    if (fArg2 == 0.0f)
    {
        sub_00000001414C3570(&pLocal2);
        EndScope(&tLocal1);
        return;
    }
    Object_14149D990_1 tLocal3;
    sub_00000001414C0A60(&tLocal3);
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->n140);
    sub_00000001414C4390(&tLocal3, &pArg1->n150);
    sub_0000000140A26BD0(&pLocal4);
    void* pLocal5 = sub_00000001416F7410(GetInstance());
    Object_14149D990_2 tLocal6;
    sub_00000001414BD8E0(pLocal5, &tLocal6, g_0000000145F57F36);
    Object_14149D990_3 tLocal7;
    sub_00000001414BD450(pLocal5, &tLocal7, g_0000000145F57F32);
    Object_14149D990_1* pLocal8 = &tLocal3;
    Object_14149D990_4* pLocal9 = (Object_14149D990_4*)sub_00000001414D2B10(pLocal8);
    for (Object_14149D990_4* pLocal10 = (Object_14149D990_4*)sub_00000001414D4EB0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_14149D990_4* pLocal11 = pLocal9;
        Object_14149D990_5 tLocal12;
        sub_00000001414B6020(&tLocal6, *(void**)sub_00000001414BE140(&tLocal12, pLocal11));
        Object_14149D990_6 tLocal13;
        sub_00000001414B66A0(&tLocal7, *(void**)sub_00000001414BEA00(&tLocal13, pLocal11));
    }
    Object_14149D990_7 tLocal14;
    Object_14149D990_8 tLocal15;
    tLocal15 = *(Object_14149D990_8*)sub_00000001414BE460(&tLocal14, pArg1, &fArg2);
    sub_00000001414B62E0(&tLocal7, &tLocal15);
    Object_14149D990_9 tLocal16;
    Object_14149D990_10 tLocal17;
    tLocal17 = *(Object_14149D990_10*)sub_00000001414BE880(&tLocal16, pArg1, &fArg2);
    sub_00000001414B6620(&tLocal6, &tLocal17);
    sub_00000001414C3B30(&tLocal3);
    sub_00000001414C3570(&pLocal2);
    EndScope(&tLocal1);
}
