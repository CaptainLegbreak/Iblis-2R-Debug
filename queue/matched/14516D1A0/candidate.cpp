// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516D1A0;
struct Object_14516D1A0_1;
struct Object_14516D1A0_10;
struct Object_14516D1A0_11;
struct Object_14516D1A0_12;
struct Object_14516D1A0_13;
struct Object_14516D1A0_14;
struct Object_14516D1A0_15;
struct Object_14516D1A0_16;
struct Object_14516D1A0_2;
struct Object_14516D1A0_3;
struct Object_14516D1A0_4;
struct Object_14516D1A0_5;
struct Object_14516D1A0_6;
struct Object_14516D1A0_7;
struct Object_14516D1A0_8;
struct Object_14516D1A0_9;
struct Object_14516D1A0_16
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516D1A0_15
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_14
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_13
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14516D1A0_12
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_11
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14516D1A0_9
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_8
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_7
{
    unsigned char n00;                      // 0x00
};
struct Object_14516D1A0_6
{
    Object_14516D1A0_10* p00;               // 0x00
    void* _unk0x08[1];
};
struct Object_14516D1A0_5
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_4
{
    Object_14516D1A0_7* p00;                // 0x00
    Object_14516D1A0_13* p08;               // 0x08
};
struct Object_14516D1A0_3
{
    void* _unk0x00[2];
};
struct Object_14516D1A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_14516D1A0_1
{
    Object_14516D1A0_7* p00;                // 0x00
    Object_14516D1A0_16* p08;               // 0x08
};
struct Object_14516D1A0
{
    void* _unk0x00[2];
};

bool sub_0000000145162120(void*, void*);   // 0x0000000145162120
bool sub_0000000145163D00(void*, void*, void*, int, int);   // 0x0000000145163D00
void* sub_0000000145163F30(void*, void*, int);   // 0x0000000145163F30
void* sub_00000001451645B0(void*, void*, void*);   // 0x00000001451645B0
void* sub_0000000145169BC0(void*, void*);   // 0x0000000145169BC0
void sub_000000014516DFB0(void*, void*);   // 0x000000014516DFB0

// 0x000000014516D1A0
bool sub_000000014516D1A0(Object_14516D1A0_2* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_14516D1A0 tLocal1;
        Object_14516D1A0_1 tLocal2;
        tLocal2 = *(Object_14516D1A0_1*)sub_0000000145163F30(&tLocal1, &pArg1->n10, 5);
        Object_14516D1A0_3 tLocal3;
        Object_14516D1A0_4 tLocal4;
        tLocal4 = *(Object_14516D1A0_4*)sub_0000000145163F30(&tLocal3, &pArg1->n00, 5);
        Object_14516D1A0_5 tLocal5;
        Object_14516D1A0_6 tLocal6;
        tLocal6 = *(Object_14516D1A0_6*)sub_0000000145163F30(&tLocal5, &tLocal2.p00->n00, 5);
        Object_14516D1A0_8 tLocal7;
        Object_14516D1A0_9 tLocal8;
        tLocal8 = *(Object_14516D1A0_9*)sub_0000000145163F30(&tLocal7, &pArg1->n10, 5);
        if (sub_0000000145162120(&tLocal2, &tLocal8))
        {
            if (tLocal2.p00 == tLocal4.p00)
            {
                if (!tLocal6.p00)
                    return false;
                Object_14516D1A0_11 tLocal9;
                Object_14516D1A0_12 tLocal10;
                tLocal10 = *(Object_14516D1A0_12*)sub_00000001451645B0(&tLocal9, tLocal6.p00, &tLocal4.p08->n01);
                sub_0000000145163D00(&pArg1->n00, &tLocal4, &tLocal10, 5, 5);
            }
            else
            {
                sub_0000000145169BC0(pArg2, &tLocal6.p00->n10);
                Object_14516D1A0_14 tLocal11;
                Object_14516D1A0_15 tLocal12;
                tLocal12 = *(Object_14516D1A0_15*)sub_00000001451645B0(&tLocal11, tLocal6.p00, &tLocal2.p08->n01);
                if (sub_0000000145163D00(&pArg1->n10, &tLocal2, &tLocal12, 5, 5))
                {
                    sub_000000014516DFB0(pArg1, tLocal2.p00);
                    return true;
                }
            }
        }
    }
}
