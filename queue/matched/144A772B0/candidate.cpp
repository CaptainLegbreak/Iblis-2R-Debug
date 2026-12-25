// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A77A70_1;
struct Object_144A772B0;
struct Object_144A772B0_1;
struct Object_144A772B0_2;
struct Object_144A772B0_3;
struct Object_144A772B0_4;
struct Object_144A772B0_5;
struct Object_144A772B0_6;
struct Object_144A772B0_7;
struct Object_144A772B0
{
    void* _unk0x00[3];
};
struct Object_144A772B0_1
{
    long long _unk0x00[5];
};
struct Object_144A772B0_2
{
    void* _unk0x00[3];
};
struct Object_144A772B0_3
{
    long long _unk0x00[5];
};
struct Object_144A772B0_4
{
    void* _unk0x00[3];
};
struct Object_144A772B0_5
{
    long long _unk0x00[5];
};
struct Object_144A772B0_6
{
    void* _unk0x00[3];
};
struct Object_144A772B0_7
{
    long long _unk0x00[5];
};

extern char g_000000014906323F[];   // 0x000000014906323F
void sub_00000001448A8E00(void*);   // 0x00000001448A8E00
void sub_00000001448A8E30(void*);   // 0x00000001448A8E30
void sub_00000001448A8E60(void*);   // 0x00000001448A8E60
void sub_00000001448A8E90(void*);   // 0x00000001448A8E90
void sub_0000000144A779F0(void*, void*);   // 0x0000000144A779F0
void sub_0000000144A77A30(void*, void*);   // 0x0000000144A77A30
void sub_0000000144A77A70(Object_144A77A70_1*, void*);   // 0x0000000144A77A70
void sub_0000000144A77C50(void*, void*);   // 0x0000000144A77C50
void sub_0000000144A79E70(void*, void*);   // 0x0000000144A79E70
void sub_0000000144A79F80(void*, void*);   // 0x0000000144A79F80
void sub_0000000144A7A090(void*, void*);   // 0x0000000144A7A090
void sub_0000000144A7A1A0(void*, void*);   // 0x0000000144A7A1A0
void* sub_0000000144A7EB70(void*, void*, void*, void*);   // 0x0000000144A7EB70
void* sub_0000000144A7EC00(void*, void*, void*, void*);   // 0x0000000144A7EC00
void* sub_0000000144A7EC90(void*, void*, void*, void*);   // 0x0000000144A7EC90
void* sub_0000000144A7ED20(void*, void*, void*, void*);   // 0x0000000144A7ED20
void sub_0000000144E799A0(int);   // 0x0000000144E799A0
void sub_0000000144E7DE60(int);   // 0x0000000144E7DE60
void sub_0000000144E7E000(int, void*, void*);   // 0x0000000144E7E000
void sub_0000000144E7E180(int, void*, void*);   // 0x0000000144E7E180
void sub_0000000144E7E480(int, void*, void*);   // 0x0000000144E7E480
void sub_0000000144E80A20(int);   // 0x0000000144E80A20
void sub_0000000144E80A40(int, void*, void*);   // 0x0000000144E80A40

// 0x0000000144A772B0
void sub_0000000144A772B0(void* pArg1, int nArg2)
{
    sub_0000000144E799A0(nArg2);
    sub_0000000144E7DE60(nArg2);
    sub_0000000144E80A20(nArg2);
    Object_144A772B0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_0000000144A779F0;
    Object_144A772B0_1 tLocal5;
    sub_0000000144A79F80(&tLocal5, sub_0000000144A7EC00(pLocal1, &pLocal4, &pLocal3, g_000000014906323F));
    sub_0000000144E7E480(nArg2, &tLocal5, 0);
    sub_00000001448A8E30(&tLocal5);
    Object_144A772B0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_0000000144A77A30;
    Object_144A772B0_3 tLocal10;
    sub_0000000144A7A1A0(&tLocal10, sub_0000000144A7ED20(pLocal6, &pLocal9, &pLocal8, g_000000014906323F));
    sub_0000000144E7E180(nArg2, &tLocal10, 0);
    sub_00000001448A8E90(&tLocal10);
    Object_144A772B0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_0000000144A77A70;
    Object_144A772B0_5 tLocal15;
    sub_0000000144A7A090(&tLocal15, sub_0000000144A7EC90(pLocal11, &pLocal14, &pLocal13, g_000000014906323F));
    sub_0000000144E7E000(nArg2, &tLocal15, 0);
    sub_00000001448A8E60(&tLocal15);
    Object_144A772B0_6 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = pArg1;
    void* pLocal19 = (void*)sub_0000000144A77C50;
    Object_144A772B0_7 tLocal20;
    sub_0000000144A79E70(&tLocal20, sub_0000000144A7EB70(pLocal16, &pLocal19, &pLocal18, g_000000014906323F));
    sub_0000000144E80A40(nArg2, &tLocal20, 0);
    sub_00000001448A8E00(&tLocal20);
}
