// The code of 0x00000001432218B0 with other addresses and constants; the names are placeholders.
struct Object_143221A30;
struct Object_143221A30_1;
struct Object_143221A30_2;
struct Object_143221A30_3;
struct Object_143221A30
{
    void* _unk0x00[8];
};
struct Object_143221A30_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x9C];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xC7];
    unsigned short n200;                    // 0x200
    char _unk0x202[0x113];
    unsigned char n315;                     // 0x315
};
struct Object_143221A30_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143221A30_2
{
    Object_143221A30_3 a00[1];
};


// 0x0000000143221A30
void sub_0000000143221A30(Object_143221A30_1* pArg1, Object_143221A30_2* pArg2)
{
    switch (((int*)pArg2)[0])
    {
    case 0:
        *(Object_143221A30*)(&pArg1->nB8) = *(Object_143221A30*)(&pArg1->n138);
        break;
    case 1:
        *(Object_143221A30*)(&pArg1->nB8) = *(Object_143221A30*)(&pArg1->nF8);
        break;
    default:
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    pArg1->n200 = pArg2->a00[0].n00;
}
