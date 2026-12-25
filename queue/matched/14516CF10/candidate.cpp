// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516CF10;
struct Object_14516CF10_1;
struct Object_14516CF10_10;
struct Object_14516CF10_11;
struct Object_14516CF10_12;
struct Object_14516CF10_13;
struct Object_14516CF10_14;
struct Object_14516CF10_15;
struct Object_14516CF10_2;
struct Object_14516CF10_3;
struct Object_14516CF10_4;
struct Object_14516CF10_5;
struct Object_14516CF10_6;
struct Object_14516CF10_7;
struct Object_14516CF10_8;
struct Object_14516CF10_9;
struct Object_14516DF70;
struct Object_14516CF10_15
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516CF10_14
{
    void* _unk0x00[2];
};
struct Object_14516CF10_13
{
    void* _unk0x00[2];
};
struct Object_14516CF10_12
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516CF10_11
{
    void* _unk0x00[2];
};
struct Object_14516CF10_10
{
    void* _unk0x00[2];
};
struct Object_14516CF10_9
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14516CF10_8
{
    void* _unk0x00[2];
};
struct Object_14516CF10_7
{
    void* _unk0x00[2];
};
struct Object_14516CF10_6
{
    unsigned char n00;                      // 0x00
};
struct Object_14516CF10_5
{
    Object_14516CF10_9* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_14516CF10_4
{
    void* _unk0x00[2];
};
struct Object_14516CF10_3
{
    Object_14516CF10_6* p00;                // 0x00
    Object_14516CF10_12* p08;               // 0x08
};
struct Object_14516CF10_2
{
    void* _unk0x00[2];
};
struct Object_14516CF10_1
{
    Object_14516CF10_6* p00;                // 0x00
    Object_14516CF10_15* p08;               // 0x08
};
struct Object_14516CF10
{
    void* _unk0x00[2];
};
struct Object_14516DF70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_00000001451620C0(void*, void*);   // 0x00000001451620C0
bool sub_0000000145163C30(void*, void*, void*, int, int);   // 0x0000000145163C30
void* sub_0000000145163EA0(void*, void*, int);   // 0x0000000145163EA0
void* sub_0000000145164550(void*, void*, void*);   // 0x0000000145164550
void sub_000000014516DF70(Object_14516DF70*, void*);   // 0x000000014516DF70

// 0x000000014516CF10
bool sub_000000014516CF10(Object_14516DF70* pArg1, void** pArg2)
{
    for (;;)
    {
        Object_14516CF10 tLocal1;
        Object_14516CF10_1 tLocal2;
        tLocal2 = *(Object_14516CF10_1*)sub_0000000145163EA0(&tLocal1, &pArg1->n10, 5);
        Object_14516CF10_2 tLocal3;
        Object_14516CF10_3 tLocal4;
        tLocal4 = *(Object_14516CF10_3*)sub_0000000145163EA0(&tLocal3, &pArg1->n00, 5);
        Object_14516CF10_4 tLocal5;
        Object_14516CF10_5 tLocal6;
        tLocal6 = *(Object_14516CF10_5*)sub_0000000145163EA0(&tLocal5, &tLocal2.p00->n00, 5);
        Object_14516CF10_7 tLocal7;
        Object_14516CF10_8 tLocal8;
        tLocal8 = *(Object_14516CF10_8*)sub_0000000145163EA0(&tLocal7, &pArg1->n10, 5);
        if (sub_00000001451620C0(&tLocal2, &tLocal8))
        {
            if (tLocal2.p00 == tLocal4.p00)
            {
                if (!tLocal6.p00)
                    return false;
                Object_14516CF10_10 tLocal9;
                Object_14516CF10_11 tLocal10;
                tLocal10 = *(Object_14516CF10_11*)sub_0000000145164550(&tLocal9, tLocal6.p00, &tLocal4.p08->n01);
                sub_0000000145163C30(&pArg1->n00, &tLocal4, &tLocal10, 5, 5);
            }
            else
            {
                *pArg2 = tLocal6.p00->p10;
                Object_14516CF10_13 tLocal11;
                Object_14516CF10_14 tLocal12;
                tLocal12 = *(Object_14516CF10_14*)sub_0000000145164550(&tLocal11, tLocal6.p00, &tLocal2.p08->n01);
                if (sub_0000000145163C30(&pArg1->n10, &tLocal2, &tLocal12, 5, 5))
                {
                    sub_000000014516DF70(pArg1, tLocal2.p00);
                    return true;
                }
            }
        }
    }
}
