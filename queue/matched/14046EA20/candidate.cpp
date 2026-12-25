// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046EA20;
struct Object_14046EA20_1;
struct Object_14046EA20_2;
struct Object_14046EA20_3;
struct Object_14046EA20_4;
struct Object_14046EA20_5;
struct Object_14046EA20_6;
struct Object_14046EA20_7;
struct Object_14046EA20_7
{
    void* _unk0x00[2];
};
struct Object_14046EA20_6
{
    void* _unk0x00[2];
};
struct Object_14046EA20_5
{
    char _unk0x00[0x10];
};
struct Object_14046EA20_4
{
    char _unk0x00[0x10];
};
struct Object_14046EA20_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_14046EA20_2
{
    void* _unk0x00[3];
};
struct Object_14046EA20_1
{
    void* _unk0x00[3];
};
struct Object_14046EA20
{
    char _unk0x00[0x10];
};

extern void* g_0000000145BEFDE8;   // 0x0000000145BEFDE8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_000000014046E6A0();   // 0x000000014046E6A0
// iblis: differs the result is used here
void sub_000000014046E760(void*);   // 0x000000014046E760
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_00000001404799E0(void*, void*, void*, void*);   // 0x00000001404799E0
void sub_000000014047A010(void*, void*);   // 0x000000014047A010
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290

// 0x000000014046EA20
void sub_000000014046EA20(void* pArg1)
{
    void* pLocal1 = sub_000000014046E6A0();
    Object_14046EA20 tLocal2;
    sub_00000001403D3440(&tLocal2, 3);
    void* pLocal3 = pArg1;
    Object_14046EA20_1 tLocal4;
    sub_000000014047D8D0(pLocal3, &tLocal4);
    Object_14046EA20_2 tLocal5;
    sub_000000014047E290(pLocal3, &tLocal5);
    for (; sub_00000001404777B0(&tLocal4, &tLocal5); sub_0000000140477F60(&tLocal4))
    {
        Object_14046EA20_3* pLocal6 = (Object_14046EA20_3*)sub_0000000140477C50(&tLocal4);
        void* pLocal7 = sub_00000001403DBAB0(pLocal1);
        void* pLocal8 = sub_00000001403DBAB0(pLocal1);
        void* pLocal9 = sub_000000014033DC20(&pLocal6->n28);
        Object_14046EA20_4 tLocal10;
        void* pLocal11 = sub_00000001403D32B0(&tLocal10, pLocal9, pLocal8);
        void* pLocal12 = sub_00000001403DBAB0(pLocal1);
        void* pLocal13 = sub_000000014033DC20(&pLocal6->n00);
        Object_14046EA20_5 tLocal14;
        void* pLocal15 = sub_00000001403D32B0(&tLocal14, pLocal13, pLocal12);
        sub_00000001404799E0(&tLocal2, pLocal15, pLocal11, pLocal7);
        sub_0000000140355DA0(&tLocal14);
        sub_0000000140355DA0(&tLocal10);
    }
    Object_14046EA20_6 tLocal16;
    sub_000000014047A010(pLocal1, sub_0000000140357490(sub_0000000140350EC0(&tLocal16, g_0000000145BEFDE8)));
    void* pLocal17 = sub_00000001403DBAB0(pLocal1);
    Object_14046EA20_7 tLocal18;
    Object_14046EA20_7* pLocal19 = &tLocal18;
    void* pLocal20 = sub_0000000140350EC0(pLocal19, g_0000000145BEFDE8);
    sub_00000001403D9910(pLocal1, pLocal20, &tLocal2, pLocal17);
    sub_000000014046E760(pLocal1);
    sub_0000000140355DA0(&tLocal2);
}
