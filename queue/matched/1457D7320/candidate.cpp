// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D7320;
struct Object_1457D7320_1;
struct Object_1457D7320_10;
struct Object_1457D7320_11;
struct Object_1457D7320_2;
struct Object_1457D7320_3;
struct Object_1457D7320_4;
struct Object_1457D7320_5;
struct Object_1457D7320_6;
struct Object_1457D7320_7;
struct Object_1457D7320_8;
struct Object_1457D7320_9;
struct Object_1457D7320_11
{
    char _unk0x00[0x80];
};
struct Object_1457D7320_10
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_9
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_8
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_7
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_6
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_5
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_4
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_3
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_2
{
    char _unk0x00[0x10];
};
struct Object_1457D7320_1
{
    char _unk0x00[0x10];
};
struct Object_1457D7320
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
};

extern char g_00000001494A8768[];   // 0x00000001494A8768
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void* sub_0000000145793790(void*, void*, void*, int);   // 0x0000000145793790
void sub_0000000145794F40(void*);   // 0x0000000145794F40
void* sub_00000001457D4A80(void*, void*, void*);   // 0x00000001457D4A80
void* sub_00000001457D4AF0(void*, void*, void*);   // 0x00000001457D4AF0
void* sub_00000001457D4B60(void*, void*, void*);   // 0x00000001457D4B60
void* sub_00000001457D4BD0(void*, void*, void*);   // 0x00000001457D4BD0
void* sub_00000001457D5C50(void*, void*, void*, void*, void*);   // 0x00000001457D5C50
void* sub_00000001457D5DC0(void*, void*, void*, void*, void*);   // 0x00000001457D5DC0
void* sub_00000001457D5F30(void*, void*, void*, void*, void*);   // 0x00000001457D5F30
void* sub_00000001457D60A0(void*, void*, void*, void*, void*);   // 0x00000001457D60A0
void* sub_00000001457D8400(void*);   // 0x00000001457D8400
void* sub_00000001457D8550(void*);   // 0x00000001457D8550
void sub_00000001457D8970(void*);   // 0x00000001457D8970
void sub_00000001457D89B0(void*);   // 0x00000001457D89B0
void sub_00000001457D89F0(void*);   // 0x00000001457D89F0
void sub_00000001457D8A30(void*);   // 0x00000001457D8A30
void* sub_00000001457D8EA0(void*, void*);   // 0x00000001457D8EA0
bool sub_00000001457DBC40(void*);   // 0x00000001457DBC40
void sub_00000001457DBDD0(void*, void*);   // 0x00000001457DBDD0

// 0x00000001457D7320
void* sub_00000001457D7320(Object_1457D7320* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    sub_00000001457D8550(pArg1);
    pArg1->p00 = g_00000001494A8768;
    void* pLocal1 = &pArg1->n08;
    sub_0000000145793790(pLocal1, pArg2, pArg3, nArg4);
    pArg1->p88 = pArg5;
    sub_00000001457D8400(&pArg1->n90);
    if (nArg4 & 1)
    {
        void* pLocal2 = &pArg1->n90;
        Object_1457D7320_1 tLocal3;
        Object_1457D7320_2 tLocal4;
        sub_00000001457D4A80(&tLocal4, sub_00000001457D5C50(&tLocal3, pArg2, pArg3, &pArg5, pArg6), nullptr);
        sub_00000001457DBDD0(pLocal2, &tLocal4);
        sub_0000000145794F40(&tLocal4);
        sub_00000001457D8970(&tLocal3);
    }
    if (nArg4 & 2)
    {
        void* pLocal5 = &pArg1->n90;
        Object_1457D7320_3 tLocal6;
        Object_1457D7320_4 tLocal7;
        sub_00000001457D4AF0(&tLocal7, sub_00000001457D5DC0(&tLocal6, pArg2, pArg3, &pArg5, pArg6), nullptr);
        sub_00000001457DBDD0(pLocal5, &tLocal7);
        sub_0000000145794F40(&tLocal7);
        sub_00000001457D89B0(&tLocal6);
    }
    if (nArg4 & 4)
    {
        void* pLocal8 = &pArg1->n90;
        Object_1457D7320_5 tLocal9;
        Object_1457D7320_6 tLocal10;
        sub_00000001457D4B60(&tLocal10, sub_00000001457D5F30(&tLocal9, pArg2, pArg3, &pArg5, pArg6), nullptr);
        sub_00000001457DBDD0(pLocal8, &tLocal10);
        sub_0000000145794F40(&tLocal10);
        sub_00000001457D89F0(&tLocal9);
    }
    if (nArg4 & 8)
    {
        void* pLocal11 = &pArg1->n90;
        Object_1457D7320_7 tLocal12;
        Object_1457D7320_8 tLocal13;
        sub_00000001457D4BD0(&tLocal13, sub_00000001457D60A0(&tLocal12, pArg2, pArg3, &pArg5, pArg6), nullptr);
        sub_00000001457DBDD0(pLocal11, &tLocal13);
        sub_0000000145794F40(&tLocal13);
        sub_00000001457D8A30(&tLocal12);
    }
    if (sub_00000001457DBC40(&pArg1->n90))
    {
        void* pLocal14 = &pArg1->n90;
        Object_1457D7320_9 tLocal15;
        Object_1457D7320_10 tLocal16;
        sub_00000001457D4BD0(&tLocal16, sub_00000001457D60A0(&tLocal15, pArg2, pArg3, &pArg5, pArg6), nullptr);
        sub_00000001457DBDD0(pLocal14, &tLocal16);
        sub_0000000145794F40(&tLocal16);
        sub_00000001457D8A30(&tLocal15);
        Object_1457D7320_11 tLocal17;
        sub_00000001457D8EA0(&pArg1->n08, sub_0000000145793790(&tLocal17, pArg2, pArg3, 8));
        sub_0000000145157EA0(&tLocal17);
    }
    return pArg1;
}
