// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516F740;
struct Object_14516F740_1;
struct Object_14516F740_10;
struct Object_14516F740_11;
struct Object_14516F740_12;
struct Object_14516F740_13;
struct Object_14516F740_14;
struct Object_14516F740_15;
struct Object_14516F740_16;
struct Object_14516F740_17;
struct Object_14516F740_18;
struct Object_14516F740_2;
struct Object_14516F740_3;
struct Object_14516F740_4;
struct Object_14516F740_5;
struct Object_14516F740_6;
struct Object_14516F740_7;
struct Object_14516F740_8;
struct Object_14516F740_9;
struct Object_14516F740_18
{
    void* _unk0x00[2];
};
struct Object_14516F740_17
{
    void* _unk0x00[3];
};
struct Object_14516F740_16
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516F740_15
{
    void* _unk0x00[2];
};
struct Object_14516F740_14
{
    void* _unk0x00[2];
};
struct Object_14516F740_13
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516F740_12
{
    void* _unk0x00[2];
};
struct Object_14516F740_11
{
    void* _unk0x00[2];
};
struct Object_14516F740_10
{
    void* _unk0x00[2];
};
struct Object_14516F740_9
{
    void* _unk0x00[2];
};
struct Object_14516F740_8
{
    unsigned char n00;                      // 0x00
};
struct Object_14516F740_7
{
    void* p00;                              // 0x00
    Object_14516F740_13* p08;               // 0x08
};
struct Object_14516F740_6
{
    void* _unk0x00[2];
};
struct Object_14516F740_5
{
    Object_14516F740_8* p00;                // 0x00
    Object_14516F740_16* p08;               // 0x08
};
struct Object_14516F740_4
{
    void* _unk0x00[2];
};
struct Object_14516F740_3
{
    void* _unk0x00[2];
};
struct Object_14516F740_2
{
    void* _unk0x00[2];
};
struct Object_14516F740_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14516F740
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

bool sub_00000001451620C0(void*, void*);   // 0x00000001451620C0
bool sub_0000000145163C30(void*, void*, void*, int, int);   // 0x0000000145163C30
void* sub_0000000145163EA0(void*, void*, int);   // 0x0000000145163EA0
void sub_0000000145164050(void*, void*, int);   // 0x0000000145164050
void* sub_0000000145164550(void*, void*, void*);   // 0x0000000145164550
void* sub_000000014516C200(void*);   // 0x000000014516C200

// 0x000000014516F740
bool sub_000000014516F740(Object_14516F740_1* pArg1, void** pArg2)
{
    Object_14516F740* pLocal1 = (Object_14516F740*)sub_000000014516C200(pArg1);
    if (!pLocal1)
        return false;
    pLocal1->p10 = *pArg2;
    Object_14516F740_2 tLocal2;
    Object_14516F740_3 tLocal3;
    tLocal3 = *(Object_14516F740_3*)sub_0000000145164550(&tLocal2, nullptr, nullptr);
    sub_0000000145164050(&pLocal1->n00, &tLocal3, 5);
    for (;;)
    {
        Object_14516F740_4 tLocal4;
        Object_14516F740_5 tLocal5;
        tLocal5 = *(Object_14516F740_5*)sub_0000000145163EA0(&tLocal4, &pArg1->n00, 5);
        Object_14516F740_6 tLocal6;
        Object_14516F740_7 tLocal7;
        tLocal7 = *(Object_14516F740_7*)sub_0000000145163EA0(&tLocal6, &tLocal5.p00->n00, 5);
        Object_14516F740_9 tLocal8;
        Object_14516F740_10 tLocal9;
        tLocal9 = *(Object_14516F740_10*)sub_0000000145163EA0(&tLocal8, &pArg1->n00, 5);
        if (sub_00000001451620C0(&tLocal5, &tLocal9))
        {
            if (!tLocal7.p00)
            {
                Object_14516F740_11 tLocal10;
                Object_14516F740_12 tLocal11;
                tLocal11 = *(Object_14516F740_12*)sub_0000000145164550(&tLocal10, pLocal1, &tLocal7.p08->n01);
                if (sub_0000000145163C30(&tLocal5.p00->n00, &tLocal7, &tLocal11, 5, 5))
                {
                    Object_14516F740_14 tLocal12;
                    Object_14516F740_15 tLocal13;
                    tLocal13 = *(Object_14516F740_15*)sub_0000000145164550(&tLocal12, pLocal1, &tLocal5.p08->n01);
                    sub_0000000145163C30(&pArg1->n00, &tLocal5, &tLocal13, 5, 5);
                    return true;
                }
            }
            else
            {
                Object_14516F740_17 tLocal14;
                Object_14516F740_18 tLocal15;
                tLocal15 = *(Object_14516F740_18*)sub_0000000145164550(&tLocal14, tLocal7.p00, &tLocal5.p08->n01);
                sub_0000000145163C30(&pArg1->n00, &tLocal5, &tLocal15, 5, 5);
            }
        }
    }
}
