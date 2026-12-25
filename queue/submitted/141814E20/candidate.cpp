// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418C3BC0;
struct Object_141814E20;
struct Object_141814E20
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                  // 0xF0
};

void* sub_00000001418C3BC0(Object_1418C3BC0*);   // 0x00000001418C3BC0

// 0x0000000141814E20
int sub_0000000141814E20(Object_141814E20* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        return (int)(long long)sub_00000001418C3BC0((Object_1418C3BC0*)(&pArg1->nB0));
    case 2:
        return (int)(long long)sub_00000001418C3BC0((Object_1418C3BC0*)(&pArg1->nD0));
    case 3:
        return (int)(long long)sub_00000001418C3BC0((Object_1418C3BC0*)(&pArg1->nF0));
    default:
        return 0;
    }
}
