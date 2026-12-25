// The code of 0x00000001432218B0 with other addresses and constants; the names are placeholders.
struct Object_143221970;
struct Object_143221970_1;
struct Object_143221970_2;
struct Object_143221970_3;
struct Object_143221970
{
    void* _unk0x00[8];
};
struct Object_143221970_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xC5];
    unsigned short n1FE;                    // 0x1FE
    char _unk0x200[0x115];
    unsigned char n315;                     // 0x315
};
struct Object_143221970_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143221970_2
{
    Object_143221970_3 a00[1];
};


// 0x0000000143221970
void sub_0000000143221970(Object_143221970_1* pArg1, Object_143221970_2* pArg2)
{
    switch (((int*)pArg2)[0])
    {
    case 0:
        *(Object_143221970*)(&pArg1->n78) = *(Object_143221970*)(&pArg1->n138);
        break;
    case 1:
        *(Object_143221970*)(&pArg1->n78) = *(Object_143221970*)(&pArg1->nF8);
        break;
    default:
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    pArg1->n1FE = pArg2->a00[0].n00;
}
