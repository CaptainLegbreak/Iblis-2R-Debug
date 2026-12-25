// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C6140;
struct Object_1443C6140_1;
struct Object_1443C6140_2;
struct Object_1443C6140_3;
struct Object_1443C6140_4;
struct Object_1443C6140_5;
struct Object_1443C6140_6;
struct Object_1443C6140_7;
struct Object_1443C6140_8;
struct Object_1443C6140_9;
struct Object_1443C6140_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C6140
{
    char _unk0x00[0x4];
    Object_1443C6140_1 a04[1];
};
struct Object_1443C6140_3
{
    int _unk0x00[3];
};
struct Object_1443C6140_2
{
    char _unk0x00[0x14];
    Object_1443C6140_3 a14[1];
};
struct Object_1443C6140_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C6140_4
{
    char _unk0x00[0x4];
    Object_1443C6140_5 a04[1];
};
struct Object_1443C6140_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C6140_6
{
    char _unk0x00[0x4];
    Object_1443C6140_7 a04[1];
};
struct Object_1443C6140_9
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C6140_8
{
    char _unk0x00[0x4];
    Object_1443C6140_9 a04[1];
};

int sub_00000001443C6100(int);   // 0x00000001443C6100

// 0x00000001443C6140
int sub_00000001443C6140(Object_1443C6140_2* pArg1, int nArg2)
{
    int nLocal1;
    *(unsigned short*)((char*)&nLocal1 + 0) = (unsigned short)sub_00000001443C6100(((Object_1443C6140*)(&pArg1->a14[0]))->a04[nArg2].n00 + ((Object_1443C6140_4*)(&pArg1->a14[1]))->a04[nArg2].n00 + ((Object_1443C6140_6*)(&pArg1->a14[2]))->a04[nArg2].n00 + ((Object_1443C6140_8*)(&pArg1->a14[3]))->a04[nArg2].n00);
    *(unsigned short*)((char*)&nLocal1 + 2) = (unsigned short)sub_00000001443C6100(((Object_1443C6140*)(&pArg1->a14[0]))->a04[nArg2].n02 + ((Object_1443C6140_4*)(&pArg1->a14[1]))->a04[nArg2].n02 + ((Object_1443C6140_6*)(&pArg1->a14[2]))->a04[nArg2].n02 + ((Object_1443C6140_8*)(&pArg1->a14[3]))->a04[nArg2].n02);
    return nLocal1;
}
