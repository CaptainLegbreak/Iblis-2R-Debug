// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1434E99A0;
struct Object_1434E99A0_1;
struct Object_1434E99A0_2;
struct Object_1434E99A0_3;
struct Object_1434E99A0_4;
struct Object_1434E99A0_5;
struct Object_1434E99A0
{
    void* p00;                          // 0x00
};
struct Object_1434E99A0_1
{
    char _unk0x00[0x134];
    int n134;                           // 0x134
    char _unk0x138[0x1A8];
    int n2E0;                           // 0x2E0
};
struct Object_1434E99A0_2
{
    char _unk0x00[0x134];
    unsigned char n134;                 // 0x134
    char _unk0x135[0x3B];
    unsigned char n170;                 // 0x170
};
struct Object_1434E99A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1434E99A0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1434E99A0_5
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001434FA6B0(void**, void**, int*, unsigned char);   // 0x00000001434FA6B0
void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
void sub_00000001434FB950(void*);   // 0x00000001434FB950
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
void sub_00000001434FDB80(void*, void*);   // 0x00000001434FDB80
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
void* sub_00000001434FF130(void*);   // 0x00000001434FF130
void* sub_00000001434FF270(void*);   // 0x00000001434FF270
void sub_00000001434FF2A0(void*, void*, void*);   // 0x00000001434FF2A0

// 0x00000001434E99A0
int sub_00000001434E99A0(Object_1434E99A0* pArg1, void* pArg2)
{
    if (!pArg1->p00)
    {
        Object_1434E99A0_1* pLocal2 = (Object_1434E99A0_1*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
        pLocal2->n134 = (int)0x80000000;
        pLocal2->n2E0 = 1;
        void* pLocal3;
        Lock_143E5C680(&pLocal3, g_000000014B07A188);
        sub_00000001434FDB80(g_000000014B07A1B0, pLocal2);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        pArg1->p00 = pLocal2;
    }
    void* pLocal4;
    sub_00000001434FAF00(&pLocal4, pArg1->p00);
    void* pLocal5;
    sub_00000001434FAF00(&pLocal5, pArg2);
    Object_1434E99A0_3 tLocal9 = {};
    void* pLocal8 = sub_00000001434FA6B0((void**)sub_00000001434FF130(&((Object_1434E99A0_2*)sub_00000001434FBC80(&pLocal4))->n170), (void**)(&((Object_1434E99A0_4*)sub_00000001434FF270(&((Object_1434E99A0_2*)sub_00000001434FBC80(&pLocal4))->n170))->n00), (int*)(&((Object_1434E99A0_5*)(&((Object_1434E99A0_2*)sub_00000001434FBC80(&pLocal5))->n134))->n00), tLocal9.n00);
    sub_00000001434FF2A0(&((Object_1434E99A0_2*)sub_00000001434FBC80(&pLocal4))->n170, pLocal8, &pArg2);
    int nLocal1 = 1;
    sub_00000001434FB950(&pLocal5);
    sub_00000001434FB950(&pLocal4);
    return nLocal1;
}
