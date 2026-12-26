

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DFA30;
struct Object_1437DFA30
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x00000001437DFA30
int sub_00000001437DFA30(Object_1437DFA30* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = nArg2;
    unsigned int nLocal2 = 0x9E3779B9;
    unsigned int nLocal3 = nLocal2;
    unsigned int nLocal4 = nArg3;
    while (nLocal1 >= 12)
    {
        nLocal3 += ((unsigned char*)pArg1)[0] + (((unsigned char*)pArg1)[1] << 8) + (((unsigned char*)pArg1)[2] << 16) + (((unsigned char*)pArg1)[3] << 24);
        nLocal2 += ((unsigned char*)pArg1)[4] + (((unsigned char*)pArg1)[5] << 8) + (((unsigned char*)pArg1)[6] << 16) + (((unsigned char*)pArg1)[7] << 24);
        nLocal4 += ((unsigned char*)pArg1)[8] + (((unsigned char*)pArg1)[9] << 8) + (((unsigned char*)pArg1)[10] << 16) + (((unsigned char*)pArg1)[11] << 24);
        nLocal3 -= nLocal2;
        nLocal3 -= nLocal4;
        nLocal3 ^= nLocal4 >> 13;
        nLocal2 -= nLocal4;
        nLocal2 -= nLocal3;
        nLocal2 ^= nLocal3 << 8;
        nLocal4 -= nLocal3;
        nLocal4 -= nLocal2;
        nLocal4 ^= nLocal2 >> 13;
        nLocal3 -= nLocal2;
        nLocal3 -= nLocal4;
        nLocal3 ^= nLocal4 >> 12;
        nLocal2 -= nLocal4;
        nLocal2 -= nLocal3;
        nLocal2 ^= nLocal3 << 16;
        nLocal4 -= nLocal3;
        nLocal4 -= nLocal2;
        nLocal4 ^= nLocal2 >> 5;
        nLocal3 -= nLocal2;
        nLocal3 -= nLocal4;
        nLocal3 ^= nLocal4 >> 3;
        nLocal2 -= nLocal4;
        nLocal2 -= nLocal3;
        nLocal2 ^= nLocal3 << 10;
        nLocal4 -= nLocal3;
        nLocal4 -= nLocal2;
        nLocal4 ^= nLocal2 >> 15;
        pArg1 = (Object_1437DFA30*)(&pArg1->n0C);
        nLocal1 -= 12;
    }
    nLocal4 += nArg2;
    switch (nLocal1)
    {
    case 11:
        nLocal4 += ((unsigned char*)pArg1)[10] << 24;
    case 10:
        nLocal4 += ((unsigned char*)pArg1)[9] << 16;
    case 9:
        nLocal4 += ((unsigned char*)pArg1)[8] << 8;
    case 8:
        nLocal2 += ((unsigned char*)pArg1)[7] << 24;
    case 7:
        nLocal2 += ((unsigned char*)pArg1)[6] << 16;
    case 6:
        nLocal2 += ((unsigned char*)pArg1)[5] << 8;
    case 5:
        nLocal2 += ((unsigned char*)pArg1)[4];
    case 4:
        nLocal3 += ((unsigned char*)pArg1)[3] << 24;
    case 3:
        nLocal3 += ((unsigned char*)pArg1)[2] << 16;
    case 2:
        nLocal3 += ((unsigned char*)pArg1)[1] << 8;
    case 1:
        nLocal3 += ((unsigned char*)pArg1)[0];
    }
    nLocal3 -= nLocal2;
    nLocal3 -= nLocal4;
    nLocal3 ^= nLocal4 >> 13;
    nLocal2 -= nLocal4;
    nLocal2 -= nLocal3;
    nLocal2 ^= nLocal3 << 8;
    nLocal4 -= nLocal3;
    nLocal4 -= nLocal2;
    nLocal4 ^= nLocal2 >> 13;
    nLocal3 -= nLocal2;
    nLocal3 -= nLocal4;
    nLocal3 ^= nLocal4 >> 12;
    nLocal2 -= nLocal4;
    nLocal2 -= nLocal3;
    nLocal2 ^= nLocal3 << 16;
    nLocal4 -= nLocal3;
    nLocal4 -= nLocal2;
    nLocal4 ^= nLocal2 >> 5;
    nLocal3 -= nLocal2;
    nLocal3 -= nLocal4;
    nLocal3 ^= nLocal4 >> 3;
    nLocal2 -= nLocal4;
    nLocal2 -= nLocal3;
    nLocal2 ^= nLocal3 << 10;
    nLocal4 -= nLocal3;
    nLocal4 -= nLocal2;
    nLocal4 ^= nLocal2 >> 15;
    return nLocal4;
}
