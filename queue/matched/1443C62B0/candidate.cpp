// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C62B0;
struct Object_1443C62B0_1;
struct Object_1443C62B0_2;
struct Object_1443C62B0_3;
struct Object_1443C62B0_4;
struct Object_1443C62B0_5;
struct Object_1443C62B0_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C62B0
{
    char _unk0x00[0x4];
    Object_1443C62B0_1 a04[1];
};
struct Object_1443C62B0_3
{
    int _unk0x00[3];
};
struct Object_1443C62B0_2
{
    char _unk0x00[0x14];
    Object_1443C62B0_3 a14[1];
};
struct Object_1443C62B0_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443C62B0_4
{
    char _unk0x00[0x4];
    Object_1443C62B0_5 a04[1];
};

int sub_00000001443C6270(int);   // 0x00000001443C6270

// 0x00000001443C62B0
int sub_00000001443C62B0(Object_1443C62B0_2* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1;
    *(unsigned short*)((char*)&nLocal1 + 0) = (unsigned short)sub_00000001443C6270(((Object_1443C62B0*)(&pArg1->a14[nArg3]))->a04[nArg2].n00 + ((Object_1443C62B0_4*)(&pArg1->a14[nArg4]))->a04[nArg2].n00);
    *(unsigned short*)((char*)&nLocal1 + 2) = (unsigned short)sub_00000001443C6270(((Object_1443C62B0*)(&pArg1->a14[nArg3]))->a04[nArg2].n02 + ((Object_1443C62B0_4*)(&pArg1->a14[nArg4]))->a04[nArg2].n02);
    return nLocal1;
}
