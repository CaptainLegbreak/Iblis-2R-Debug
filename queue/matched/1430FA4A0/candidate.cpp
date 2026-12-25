// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_1430BE960;
struct Object_1430FA4A0;
struct Object_1430FA4A0_1;
struct Object_1430FA4A0_10;
struct Object_1430FA4A0_11;
struct Object_1430FA4A0_12;
struct Object_1430FA4A0_13;
struct Object_1430FA4A0_14;
struct Object_1430FA4A0_15;
struct Object_1430FA4A0_16;
struct Object_1430FA4A0_17;
struct Object_1430FA4A0_18;
struct Object_1430FA4A0_19;
struct Object_1430FA4A0_2;
struct Object_1430FA4A0_20;
struct Object_1430FA4A0_21;
struct Object_1430FA4A0_3;
struct Object_1430FA4A0_4;
struct Object_1430FA4A0_5;
struct Object_1430FA4A0_6;
struct Object_1430FA4A0_7;
struct Object_1430FA4A0_8;
struct Object_1430FA4A0_9;
struct Object_1430FA4A0_21
{
    char _unk0x00[0x18];
};
struct Object_1430FA4A0_20
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_19
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_18
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_17
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_16
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_15
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_14
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_13
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_12
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_11
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_10
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_9
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_8
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_7
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_6
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_5
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_4
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_3
{
    char _unk0x00[0x10];
};
struct Object_1430FA4A0_2
{
    char _unk0x00[0x8];
    Object_1430BE960* p08;                  // 0x08
    Object_1430BE960* p10;                  // 0x10
    Object_1430FA4A0_1* p18;                // 0x18
    char _unk0x20[0x8];
    Object_1430FA4A0_21* p28;               // 0x28
};
struct Object_1430FA4A0_1
{
    char _unk0x00[0x3A8];
};
struct Object_1430FA4A0
{
    char _unk0x00[0x1F0];
};
struct Object_141024C50
{
    char _unk0x00[0x10];
};

extern Object_1430FA4A0_4 g_0000000147D4E6B8;   // 0x0000000147D4E6B8
extern Object_1430FA4A0_8 g_0000000147D4E7F0;   // 0x0000000147D4E7F0
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, void*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE960(Object_1430BE960*, int);   // 0x00000001430BE960
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001430FA4A0
void sub_00000001430FA4A0(Object_1430FA4A0_2* pArg1, void** pArg2, int nArg3, unsigned char nArg4)
{
    Object_1430FA4A0 tLocal1;
    sub_000000014101D2E0(&tLocal1);
    Object_1430FA4A0_1* pLocal2 = &pArg1->p18[(unsigned long long)(unsigned int)nArg3];
    Object_1430BE960* pLocal3 = pArg1->p10;
    sub_00000001430C1AF0(pLocal3, pArg2, 9);
    Object_1430BE960* pLocal4 = pArg1->p08;
    sub_00000001430C1AF0(pLocal4, pArg2, 9);
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    if (nArg4)
    {
        Object_1430BE960* pLocal5 = pArg1->p10;
        Object_1430FA4A0_3 tLocal6;
        void* pLocal7 = sub_0000000141023EC0(&tLocal1, &tLocal6, *(void**)sub_00000001430BE960(pLocal5, nArg3));
        Object_1430FA4A0_4 tLocal8;
        tLocal8 = g_0000000147D4E6B8;
        Object_1430FA4A0_4 tLocal9;
        tLocal9 = tLocal8;
        Object_1430FA4A0_5 tLocal10;
        void* pLocal11 = sub_0000000142CC1790(pLocal7, &tLocal10, &tLocal9);
        Object_1430FA4A0_6 tLocal12;
        sub_0000000141025160(pLocal11, &tLocal12);
        Object_1430BE960* pLocal13 = pArg1->p08;
        Object_1430FA4A0_7 tLocal14;
        void* pLocal15 = sub_0000000141023EC0(&tLocal1, &tLocal14, *(void**)sub_00000001430BE960(pLocal13, nArg3));
        Object_1430FA4A0_8 tLocal16;
        tLocal16 = g_0000000147D4E7F0;
        Object_1430FA4A0_8 tLocal17;
        tLocal17 = tLocal16;
        Object_1430FA4A0_9 tLocal18;
        void* pLocal19 = sub_0000000142CC1790(pLocal15, &tLocal18, &tLocal17);
        Object_1430FA4A0_10 tLocal20;
        sub_0000000141025160(pLocal19, &tLocal20);
    }
    else
    {
        Object_1430BE960* pLocal21 = pArg1->p10;
        Object_1430FA4A0_11 tLocal22;
        Object_141024C50* pLocal23 = (Object_141024C50*)sub_0000000141023EC0(&tLocal1, &tLocal22, *(void**)sub_00000001430BE960(pLocal21, nArg3));
        Object_141024C50 tLocal24;
        void* pLocal25 = sub_0000000141024C50(pLocal23, &tLocal24);
        Object_1430FA4A0_12 tLocal26;
        sub_0000000141025160(pLocal25, &tLocal26);
        Object_1430BE960* pLocal27 = pArg1->p08;
        Object_1430FA4A0_13 tLocal28;
        Object_141024C50* pLocal29 = (Object_141024C50*)sub_0000000141023EC0(&tLocal1, &tLocal28, *(void**)sub_00000001430BE960(pLocal27, nArg3));
        Object_141024C50 tLocal30;
        void* pLocal31 = sub_0000000141024C50(pLocal29, &tLocal30);
        Object_1430FA4A0_14 tLocal32;
        sub_0000000141025160(pLocal31, &tLocal32);
    }
    Object_1430FA4A0_15 tLocal33;
    void* pLocal34 = sub_0000000142E81080(&tLocal1, &tLocal33, *(void**)sub_0000000142CC6010(pLocal2));
    Object_1430FA4A0_16 tLocal35;
    void* pLocal36 = sub_0000000142F9FE40(pLocal34, &tLocal35);
    Object_1430FA4A0_17 tLocal37;
    sub_0000000142E81520(pLocal36, &tLocal37);
    Object_1430FA4A0_18 tLocal38;
    void* pLocal39 = sub_00000001430BE9D0(&tLocal1, &tLocal38, *(void**)sub_0000000142CC6010(pLocal2));
    Object_1430FA4A0_19 tLocal40;
    void* pLocal41 = sub_00000001430BE920(pLocal39, &tLocal40);
    Object_1430FA4A0_20 tLocal42;
    sub_00000001430BEAB0(pLocal41, &tLocal42);
    void* pLocal43 = *pArg2;
    sub_0000000142EF64C0(pLocal43, &tLocal1);
    sub_0000000142E76B10(*pArg2, &pArg1->p28[(unsigned long long)(unsigned int)nArg3]);
}
