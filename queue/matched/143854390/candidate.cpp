// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384A6E0;
struct Object_14384A6E0_1;
struct Object_14385F230;
struct Object_143854390;
struct Object_143854390_1;
struct Object_143854390
{
    void* _unk0x00[5];
};
struct Object_143854390_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014384A6E0(Object_14384A6E0*, Object_14384A6E0_1*);   // 0x000000014384A6E0
void* sub_000000014385F230(Object_14385F230*, void*, void*, void*, void*);   // 0x000000014385F230
void sub_000000014393B4D0(void*, void*);   // 0x000000014393B4D0
bool sub_000000014393F400(void*);   // 0x000000014393F400
void* sub_000000014393F4B0(void*);   // 0x000000014393F4B0

// 0x0000000143854390
void* sub_0000000143854390(void* pArg1, void* pArg2)
{
    Object_143854390 tLocal1;
    void* pLocal3;
    void* pLocal2;
    void* pLocal5;
    void* pLocal4;
    sub_000000014385F230((Object_14385F230*)(&tLocal1), sub_00000001431F0AB0(&pLocal2, 0.639999986f, 0.330000013f), &((Object_143854390_1*)sub_00000001431F0AB0(&pLocal3, 0.300000012f, 0.600000024f))->n00, &((Object_143854390_1*)sub_00000001431F0AB0(&pLocal4, 0.150000006f, 0.0599999987f))->n00, sub_00000001431F0AB0(&pLocal5, 0.312700003f, 0.328999996f));
    if (sub_000000014393F400(pArg2))
    {
        sub_000000014384A6E0((Object_14384A6E0*)(&tLocal1), (Object_14384A6E0_1*)sub_000000014393F4B0(pArg2));
    }
    sub_000000014393B4D0(pArg1, &tLocal1);
    return pArg1;
}
