// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516FA40;
struct Object_14516FA40_1;
struct Object_14516FA40_10;
struct Object_14516FA40_11;
struct Object_14516FA40_12;
struct Object_14516FA40_13;
struct Object_14516FA40_14;
struct Object_14516FA40_15;
struct Object_14516FA40_16;
struct Object_14516FA40_17;
struct Object_14516FA40_18;
struct Object_14516FA40_2;
struct Object_14516FA40_3;
struct Object_14516FA40_4;
struct Object_14516FA40_5;
struct Object_14516FA40_6;
struct Object_14516FA40_7;
struct Object_14516FA40_8;
struct Object_14516FA40_9;
struct Object_14516FA40_18
{
    void* _unk0x00[2];
};
struct Object_14516FA40_17
{
    void* _unk0x00[3];
};
struct Object_14516FA40_16
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516FA40_15
{
    void* _unk0x00[2];
};
struct Object_14516FA40_14
{
    void* _unk0x00[2];
};
struct Object_14516FA40_13
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516FA40_12
{
    void* _unk0x00[2];
};
struct Object_14516FA40_11
{
    void* _unk0x00[2];
};
struct Object_14516FA40_10
{
    void* _unk0x00[2];
};
struct Object_14516FA40_9
{
    void* _unk0x00[2];
};
struct Object_14516FA40_8
{
    unsigned char n00;                      // 0x00
};
struct Object_14516FA40_7
{
    void* p00;                              // 0x00
    Object_14516FA40_13* p08;               // 0x08
};
struct Object_14516FA40_6
{
    void* _unk0x00[2];
};
struct Object_14516FA40_5
{
    Object_14516FA40_8* p00;                // 0x00
    Object_14516FA40_16* p08;               // 0x08
};
struct Object_14516FA40_4
{
    void* _unk0x00[2];
};
struct Object_14516FA40_3
{
    void* _unk0x00[2];
};
struct Object_14516FA40_2
{
    void* _unk0x00[2];
};
struct Object_14516FA40_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14516FA40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_0000000145162120(void*, void*);   // 0x0000000145162120
bool sub_0000000145163D00(void*, void*, void*, int, int);   // 0x0000000145163D00
void* sub_0000000145163F30(void*, void*, int);   // 0x0000000145163F30
void sub_00000001451640D0(void*, void*, int);   // 0x00000001451640D0
void* sub_00000001451645B0(void*, void*, void*);   // 0x00000001451645B0
void* sub_0000000145169BC0(void*, void*);   // 0x0000000145169BC0
void* sub_000000014516C250(void*);   // 0x000000014516C250

// 0x000000014516FA40
bool sub_000000014516FA40(Object_14516FA40_1* pArg1, void* pArg2)
{
    Object_14516FA40* pLocal1 = (Object_14516FA40*)sub_000000014516C250(pArg1);
    if (!pLocal1)
        return false;
    sub_0000000145169BC0(&pLocal1->n10, pArg2);
    Object_14516FA40_2 tLocal2;
    Object_14516FA40_3 tLocal3;
    tLocal3 = *(Object_14516FA40_3*)sub_00000001451645B0(&tLocal2, nullptr, nullptr);
    sub_00000001451640D0(&pLocal1->n00, &tLocal3, 5);
    for (;;)
    {
        Object_14516FA40_4 tLocal4;
        Object_14516FA40_5 tLocal5;
        tLocal5 = *(Object_14516FA40_5*)sub_0000000145163F30(&tLocal4, &pArg1->n00, 5);
        Object_14516FA40_6 tLocal6;
        Object_14516FA40_7 tLocal7;
        tLocal7 = *(Object_14516FA40_7*)sub_0000000145163F30(&tLocal6, &tLocal5.p00->n00, 5);
        Object_14516FA40_9 tLocal8;
        Object_14516FA40_10 tLocal9;
        tLocal9 = *(Object_14516FA40_10*)sub_0000000145163F30(&tLocal8, &pArg1->n00, 5);
        if (sub_0000000145162120(&tLocal5, &tLocal9))
        {
            if (!tLocal7.p00)
            {
                Object_14516FA40_11 tLocal10;
                Object_14516FA40_12 tLocal11;
                tLocal11 = *(Object_14516FA40_12*)sub_00000001451645B0(&tLocal10, pLocal1, &tLocal7.p08->n01);
                if (sub_0000000145163D00(&tLocal5.p00->n00, &tLocal7, &tLocal11, 5, 5))
                {
                    Object_14516FA40_14 tLocal12;
                    Object_14516FA40_15 tLocal13;
                    tLocal13 = *(Object_14516FA40_15*)sub_00000001451645B0(&tLocal12, pLocal1, &tLocal5.p08->n01);
                    sub_0000000145163D00(&pArg1->n00, &tLocal5, &tLocal13, 5, 5);
                    return true;
                }
            }
            else
            {
                Object_14516FA40_17 tLocal14;
                Object_14516FA40_18 tLocal15;
                tLocal15 = *(Object_14516FA40_18*)sub_00000001451645B0(&tLocal14, tLocal7.p00, &tLocal5.p08->n01);
                sub_0000000145163D00(&pArg1->n00, &tLocal5, &tLocal15, 5, 5);
            }
        }
    }
}
