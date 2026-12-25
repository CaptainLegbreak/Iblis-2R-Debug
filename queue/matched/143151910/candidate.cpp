// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143151910;
struct Object_143151910_1;
struct Object_143151910_2;
struct Object_143151910_3;
struct Object_143151910_4;
struct Object_143151910_5;
struct Object_143151910_6;
struct Object_143151910_7;
struct Object_143151910
{
    long long _unk0x00[16];
};
struct Object_143151910_1
{
    Object_143151910_2* p00;            // 0x00
    Object_143151910_4* p08;            // 0x08
    Object_143151910_7* p10;            // 0x10
};
struct Object_143151910_6
{
    long long _unk0x00[52];
};
struct Object_143151910_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x97];
    Object_143151910_6 aA8[1];
};
struct Object_143151910_3
{
    char _unk0x00[0x5C];
    unsigned int n5C;                   // 0x5C
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
};
struct Object_143151910_4
{
    unsigned int n00;                   // 0x00
};
struct Object_143151910_5
{
    int _unk0x00[3];
};
struct Object_143151910_7
{
    unsigned int n00;                   // 0x00
};


// 0x0000000143151910
void sub_0000000143151910(Object_143151910_1* pArg1, void* pArg2)
{
    Object_143151910_3* pLocal1 = (Object_143151910_3*)pArg2;
    *(Object_143151910*)pLocal1 = *(Object_143151910*)(&pArg1->p00->n10);
    pLocal1->n5C = pArg1->p08->n00;
    *(Object_143151910_5*)(&pLocal1->n60) = *(Object_143151910_5*)(&pArg1->p00->aA8[pArg1->p10->n00]);
    *(Object_143151910_5*)(&pLocal1->n70) = *(Object_143151910_5*)(&pArg1->p00->aA8[pArg1->p08->n00]);
}
