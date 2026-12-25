// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143221AF0;
struct Object_143221AF0_1;
struct Object_143221AF0_2;
struct Object_143221AF0_3;
struct Object_143221AF0
{
    long long _unk0x00[8];
};
struct Object_143221AF0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x1C];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x3F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xC3];
    unsigned short n1FC;                // 0x1FC
    unsigned short n1FE;                // 0x1FE
    unsigned short n200;                // 0x200
    char _unk0x202[0x113];
    unsigned char n315;                 // 0x315
};
struct Object_143221AF0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143221AF0_2
{
    Object_143221AF0_3 a00[1];
};


// 0x0000000143221AF0
void sub_0000000143221AF0(Object_143221AF0_1* pArg1, Object_143221AF0_2* pArg2)
{
    switch (((int*)pArg2)[0])
    {
    case 0:
        *(Object_143221AF0*)(&pArg1->n38) = *(Object_143221AF0*)(&pArg1->n138);
        break;
    case 1:
        *(Object_143221AF0*)(&pArg1->n38) = *(Object_143221AF0*)(&pArg1->nF8);
        break;
    default:
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    *(Object_143221AF0*)(&pArg1->n78) = *(Object_143221AF0*)(&pArg1->n38);
    *(Object_143221AF0*)(&pArg1->nB8) = *(Object_143221AF0*)(&pArg1->n38);
    pArg1->n1FC = pArg2->a00[0].n00;
    pArg1->n1FE = pArg2->a00[0].n00;
    pArg1->n200 = pArg2->a00[0].n00;
}
