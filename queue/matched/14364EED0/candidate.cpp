// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364EED0;
struct Object_14364EED0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x000000014364EED0
unsigned int sub_000000014364EED0(Object_14364EED0* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = 0xDEADBEEF + ((unsigned int)nArg2 << 2) + nArg3;
    unsigned int nLocal2 = nLocal1;
    unsigned int nLocal3 = nLocal2;
    while (nArg2 > 3)
    {
        nLocal3 += ((int*)pArg1)[0];
        nLocal2 += ((int*)pArg1)[1];
        nLocal1 += ((int*)pArg1)[2];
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
        nArg2 -= 3;
        pArg1 = (Object_14364EED0*)(&pArg1->n0C);
    }
    switch ((long long)nArg2)
    {
    case 3:
        nLocal1 += ((int*)pArg1)[2];
    case 2:
        nLocal2 += ((int*)pArg1)[1];
    case 1:
        nLocal3 += ((int*)pArg1)[0];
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
    }
    return nLocal1;
}
