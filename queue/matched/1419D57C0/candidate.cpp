// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D9910_This;
struct Object_1419D57C0;
struct Object_1419D57C0_1;
struct Object_1419D57C0_2;
struct Object_1419D57C0_3;
struct Object_1419D57C0_4;
struct sub_000000014033A950_Object;
struct sub_0000000140350EC0_Arg;
struct Object_1403D9910_This
{
    void* sub_00000001403D9910(sub_0000000140350EC0_Arg, void*, void*);   // 0x00000001403D9910
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct sub_0000000140350EC0_Arg
{
    sub_0000000140350EC0_Arg(void*);   // 0x0000000140350EC0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140350EC0_Arg(const sub_0000000140350EC0_Arg&);
    char _unk0x00[0x10];
};
struct Object_1419D57C0_4
{
    char _unk0x00[0x10];
};
struct Object_1419D57C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D57C0_2
{
    char _unk0x00[0x10];
};
struct Object_1419D57C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1419D57C0
{
    char _unk0x00[0x10];
};

extern void* g_0000000149A42640;   // 0x0000000149A42640
extern void* g_0000000149A42648;   // 0x0000000149A42648
extern void* g_0000000149A42650;   // 0x0000000149A42650
extern void* g_0000000149A42658;   // 0x0000000149A42658
extern char g_000000014AF75380[];   // 0x000000014AF75380
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140354340(void*);   // 0x0000000140354340
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void* sub_00000001403DF8E0(void*);   // 0x00000001403DF8E0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void sub_000000014047A240(void*, void*);   // 0x000000014047A240
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
int sub_000000014197C4A0();   // 0x000000014197C4A0
void sub_00000001419C7960(void*, sub_0000000140350EC0_Arg, void*, void*);   // 0x00000001419C7960
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_00000001419D52D0();   // 0x00000001419D52D0
void* sub_00000001419D5BC0();   // 0x00000001419D5BC0
bool sub_00000001419D5F90(void*, void*);   // 0x00000001419D5F90
void sub_00000001419D65A0(void*, sub_0000000140350EC0_Arg, unsigned char, void*);   // 0x00000001419D65A0
void* sub_00000001419D6E30(void*, void*, void*, void*);   // 0x00000001419D6E30

// 0x00000001419D57C0
unsigned char sub_00000001419D57C0(Object_1419D57C0_1* pArg1)
{
    if (!sub_000000014197C4A0())
        return 0;
    if (!sub_00000001419D52D0())
        return 0;
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF75380);
    void* pLocal2 = sub_00000001403DBAB0(sub_00000001419D5BC0());
    Object_1419D57C0 tLocal3;
    sub_0000000140354340(&tLocal3);
    sub_00000001403DF8E0(&tLocal3);
    sub_00000001419D65A0(&tLocal3, sub_0000000140350EC0_Arg(g_0000000149A42648), pArg1->n00, pLocal2);
    sub_00000001419C7960(&tLocal3, sub_0000000140350EC0_Arg(g_0000000149A42650), pArg1->p08, pLocal2);
    sub_00000001419C7960(&tLocal3, sub_0000000140350EC0_Arg(g_0000000149A42658), pArg1->p10, pLocal2);
    void* pLocal4 = sub_00000001419D5BC0();
    void* pLocal5 = g_0000000149A42640;
    if (!sub_0000000140479BF0(pLocal4, pLocal5))
    {
        Object_1419D57C0_2 tLocal6;
        sub_00000001403D3440(&tLocal6, 4);
        sub_00000001403DE840(&tLocal6, &tLocal3, pLocal2);
        ((Object_1403D9910_This*)sub_00000001419D5BC0())->sub_00000001403D9910(sub_0000000140350EC0_Arg(g_0000000149A42640), &tLocal6, pLocal2);
        sub_0000000140355DA0(&tLocal6);
    }
    unsigned char nLocal7 = 0;
    void* pLocal8 = sub_00000001419D5BC0();
    void* pLocal9 = g_0000000149A42640;
    void* pLocal10;
    void* pLocal11 = &((Object_1419D57C0_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal8, &pLocal10, pLocal9)))->n10;
    void* pLocal12;
    sub_000000014044D900(pLocal11, &pLocal12);
    void* pLocal13 = &pLocal12;
    Object_1419D57C0_4* pLocal14 = (Object_1419D57C0_4*)sub_0000000140450A00(pLocal13);
    for (Object_1419D57C0_4* pLocal15 = (Object_1419D57C0_4*)sub_0000000140450BA0(pLocal13); pLocal14 != pLocal15; ++pLocal14)
    {
        Object_1419D57C0_4* pLocal16 = pLocal14;
        void* pLocal17 = sub_0000000140608690(pLocal16, g_0000000149A42648);
        if (sub_00000001419D5F90(pLocal17, &pArg1->n00))
        {
            sub_000000014047A240(pLocal16, &tLocal3);
            nLocal7 = 1;
        }
    }
    if (!nLocal7)
    {
        void* pLocal18;
        sub_00000001419D6E30(&pLocal12, &pLocal18, &tLocal3, pLocal2);
        sub_0000000140444B00(&pLocal18);
    }
    unsigned char nLocal19 = 1;
    sub_0000000140444B00(&pLocal12);
    sub_0000000140355DA0(&tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal19;
}
