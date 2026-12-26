// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436519E0;
struct Object_1436519E0_1;
struct Object_1436519E0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1436519E0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x00000001436519E0
unsigned int sub_00000001436519E0(void* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = 0xDEADBEEF + (unsigned int)nArg2 + nArg3;
    unsigned int nLocal2 = nLocal1;
    unsigned int nLocal3 = nLocal2;
    void* pLocal4 = pArg1;
    if (false)
    {
        Object_1436519E0* pLocal5 = (Object_1436519E0*)pArg1;
        while (nArg2 > 12)
        {
            nLocal3 += ((int*)pLocal5)[0];
            nLocal2 += ((int*)pLocal5)[1];
            nLocal1 += ((int*)pLocal5)[2];
            nLocal3 -= nLocal1;
            nLocal3 ^= nLocal1 << 4 | nLocal1 >> 28;
            nLocal1 += nLocal2;
            nLocal2 -= nLocal3;
            nLocal2 ^= nLocal3 << 6 | nLocal3 >> 26;
            nLocal3 += nLocal1;
            nLocal1 -= nLocal2;
            nLocal1 ^= nLocal2 << 8 | nLocal2 >> 24;
            nLocal2 += nLocal3;
            nLocal3 -= nLocal1;
            nLocal3 ^= nLocal1 << 16 | nLocal1 >> 16;
            nLocal1 += nLocal2;
            nLocal2 -= nLocal3;
            nLocal2 ^= nLocal3 << 19 | nLocal3 >> 13;
            nLocal3 += nLocal1;
            nLocal1 -= nLocal2;
            nLocal1 ^= nLocal2 << 4 | nLocal2 >> 28;
            nLocal2 += nLocal3;
            nArg2 -= 12;
            pLocal5 = (Object_1436519E0*)(&pLocal5->n0C);
        }
        switch (nArg2)
        {
        case 12:
            nLocal1 += ((int*)pLocal5)[2];
            nLocal2 += ((int*)pLocal5)[1];
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 11:
            nLocal1 += ((int*)pLocal5)[2] & 0xFFFFFF00;
            nLocal2 += ((int*)pLocal5)[1];
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 10:
            nLocal1 += ((int*)pLocal5)[2] & 0xFFFF0000;
            nLocal2 += ((int*)pLocal5)[1];
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 9:
            nLocal1 += ((int*)pLocal5)[2] & 0xFF000000;
            nLocal2 += ((int*)pLocal5)[1];
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 8:
            nLocal2 += ((int*)pLocal5)[1];
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 7:
            nLocal2 += ((int*)pLocal5)[1] & 0xFFFFFF00;
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 6:
            nLocal2 += ((int*)pLocal5)[1] & 0xFFFF0000;
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 5:
            nLocal2 += ((int*)pLocal5)[1] & 0xFF000000;
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 4:
            nLocal3 += ((int*)pLocal5)[0];
            break;
        case 3:
            nLocal3 += ((int*)pLocal5)[0] & 0xFFFFFF00;
            break;
        case 2:
            nLocal3 += ((int*)pLocal5)[0] & 0xFFFF0000;
            break;
        case 1:
            nLocal3 += ((int*)pLocal5)[0] & 0xFF000000;
            break;
        case 0:
            return nLocal1;
        }
    }
    else
    {
        Object_1436519E0_1* pLocal6 = (Object_1436519E0_1*)pArg1;
        while (nArg2 > 12)
        {
            nLocal3 += ((unsigned char*)pLocal6)[0] << 24;
            nLocal3 += ((unsigned char*)pLocal6)[1] << 16;
            nLocal3 += ((unsigned char*)pLocal6)[2] << 8;
            nLocal3 += ((unsigned char*)pLocal6)[3];
            nLocal2 += ((unsigned char*)pLocal6)[4] << 24;
            nLocal2 += ((unsigned char*)pLocal6)[5] << 16;
            nLocal2 += ((unsigned char*)pLocal6)[6] << 8;
            nLocal2 += ((unsigned char*)pLocal6)[7];
            nLocal1 += ((unsigned char*)pLocal6)[8] << 24;
            nLocal1 += ((unsigned char*)pLocal6)[9] << 16;
            nLocal1 += ((unsigned char*)pLocal6)[10] << 8;
            nLocal1 += ((unsigned char*)pLocal6)[11];
            nLocal3 -= nLocal1;
            nLocal3 ^= nLocal1 << 4 | nLocal1 >> 28;
            nLocal1 += nLocal2;
            nLocal2 -= nLocal3;
            nLocal2 ^= nLocal3 << 6 | nLocal3 >> 26;
            nLocal3 += nLocal1;
            nLocal1 -= nLocal2;
            nLocal1 ^= nLocal2 << 8 | nLocal2 >> 24;
            nLocal2 += nLocal3;
            nLocal3 -= nLocal1;
            nLocal3 ^= nLocal1 << 16 | nLocal1 >> 16;
            nLocal1 += nLocal2;
            nLocal2 -= nLocal3;
            nLocal2 ^= nLocal3 << 19 | nLocal3 >> 13;
            nLocal3 += nLocal1;
            nLocal1 -= nLocal2;
            nLocal1 ^= nLocal2 << 4 | nLocal2 >> 28;
            nLocal2 += nLocal3;
            nArg2 -= 12;
            pLocal6 = (Object_1436519E0_1*)(&pLocal6->n0C);
        }
        switch (nArg2)
        {
        case 12:
            nLocal1 += ((unsigned char*)pLocal6)[11];
        case 11:
            nLocal1 += ((unsigned char*)pLocal6)[10] << 8;
        case 10:
            nLocal1 += ((unsigned char*)pLocal6)[9] << 16;
        case 9:
            nLocal1 += ((unsigned char*)pLocal6)[8] << 24;
        case 8:
            nLocal2 += ((unsigned char*)pLocal6)[7];
        case 7:
            nLocal2 += ((unsigned char*)pLocal6)[6] << 8;
        case 6:
            nLocal2 += ((unsigned char*)pLocal6)[5] << 16;
        case 5:
            nLocal2 += ((unsigned char*)pLocal6)[4] << 24;
        case 4:
            nLocal3 += ((unsigned char*)pLocal6)[3];
        case 3:
            nLocal3 += ((unsigned char*)pLocal6)[2] << 8;
        case 2:
            nLocal3 += ((unsigned char*)pLocal6)[1] << 16;
        case 1:
            nLocal3 += ((unsigned char*)pLocal6)[0] << 24;
            break;
        case 0:
            return nLocal1;
        }
    }
    nLocal1 ^= nLocal2;
    nLocal1 -= nLocal2 << 14 | nLocal2 >> 18;
    nLocal3 ^= nLocal1;
    nLocal3 -= nLocal1 << 11 | nLocal1 >> 21;
    nLocal2 ^= nLocal3;
    nLocal2 -= nLocal3 << 25 | nLocal3 >> 7;
    nLocal1 ^= nLocal2;
    nLocal1 -= nLocal2 << 16 | nLocal2 >> 16;
    nLocal3 ^= nLocal1;
    nLocal3 -= nLocal1 << 4 | nLocal1 >> 28;
    nLocal2 ^= nLocal3;
    nLocal2 -= nLocal3 << 14 | nLocal3 >> 18;
    nLocal1 ^= nLocal2;
    nLocal1 -= nLocal2 << 24 | nLocal2 >> 8;
    return nLocal1;
}
