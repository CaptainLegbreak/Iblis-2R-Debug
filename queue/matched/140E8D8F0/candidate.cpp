// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E8D8F0;
struct Object_140E8D8F0_1;
struct Object_140E8D8F0_2;
struct Object_140E8D8F0_3;
struct D2RegionMonsterStrc;
struct Object_140E8D8F0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E8D8F0_1
{
    Object_140E8D8F0* p00;              // 0x00
};
struct Object_140E8D8F0_2
{
    Object_140E8D8F0_1* p00;            // 0x00
};
struct Object_140E8D8F0_3
{
    Object_140E8D8F0_2* p00;            // 0x00
};
struct D2RegionMonsterStrc
{
    short n00;                          // 0x00
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0

// 0x0000000140E8D8F0
int sub_0000000140E8D8F0(Object_140E8D8F0_3* pArg1, D2RegionMonsterStrc* pArg2)
{
    return sub_000000014049F0B0(pArg1->p00->p00->p00->n106, pArg2->n00, 2);
}
