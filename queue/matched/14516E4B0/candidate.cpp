// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14516E4B0;
struct Object_14516E4B0_1;
struct Object_14516E4B0_2;
struct Object_14516E4B0;
struct Object_14516E4B0_4;
struct Object_14516E4B0;
struct Object_14516E4B0
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_14516E4B0_1
{
    void* _unk0x00[2];
};
struct Object_14516E4B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_14516E4B0_4
{
    void* _unk0x00[3];
};

void* sub_0000000145163EA0(void*, void*, int);   // 0x0000000145163EA0

// 0x000000014516E4B0
bool sub_000000014516E4B0(Object_14516E4B0_2* pArg1)
{
    Object_14516E4B0_1 tLocal1;
    Object_14516E4B0 tLocal2;
    tLocal2 = *(Object_14516E4B0*)sub_0000000145163EA0(&tLocal1, &pArg1->n10, 5);
    Object_14516E4B0_4 tLocal3;
    Object_14516E4B0 tLocal4;
    tLocal4 = *(Object_14516E4B0*)sub_0000000145163EA0(&tLocal3, &pArg1->n00, 5);
    return tLocal2.p00 == tLocal4.p00;
}
