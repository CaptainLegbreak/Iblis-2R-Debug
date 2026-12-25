// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141982440;
struct Object_141982440_1;
struct Object_141982310;
struct Object_141982310_1;
struct Object_141982310_2;
struct Object_141982310_3;
struct Object_141982310_4;
struct Object_141982310_5;
struct D2FlagStrc
{
    unsigned char n00;                  // 0x00
};
struct Object_141982310
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x8E];
    void* p90;                          // 0x90
};
struct Object_141982310_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x8E];
    void* p90;                          // 0x90
};
struct Object_141982310_2
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_141982310_3
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_141982310_4
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_141982310_5
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000141982440(Object_141982440*, Object_141982440_1*);   // 0x0000000141982440

// 0x0000000141982310
void* sub_0000000141982310(Object_141982310* pArg1, Object_141982310_1* pArg2)
{
    *(D2FlagStrc*)pArg1 = *(D2FlagStrc*)pArg2;
    sub_0000000141982440((Object_141982440*)(&pArg1->n01), (Object_141982440_1*)(&pArg2->n01));
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        ((Object_141982310_2*)((char*)pArg1 + nLocal1))->n0D = ((Object_141982310_3*)((char*)pArg2 + nLocal1))->n0D;
    }
    pArg1->p90 = pArg2->p90;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        ((Object_141982310_4*)((char*)pArg1 + nLocal2))->n98 = ((Object_141982310_5*)((char*)pArg2 + nLocal2))->n98;
    }
    return pArg1;
}
