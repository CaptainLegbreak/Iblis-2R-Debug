

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DFA30;
struct Object_1437DFA30
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x00000001437DFA30
int sub_00000001437DFA30(Object_1437DFA30* k, unsigned int length, unsigned int initval)
{
    unsigned int len = length;
    unsigned int b = 0x9E3779B9;
    unsigned int nLocal3 = b;
    unsigned int c = initval;
    while (len >= 12)
    {
        nLocal3 += ((unsigned char*)k)[0] + (((unsigned char*)k)[1] << 8) + (((unsigned char*)k)[2] << 16) + (((unsigned char*)k)[3] << 24);
        b += ((unsigned char*)k)[4] + (((unsigned char*)k)[5] << 8) + (((unsigned char*)k)[6] << 16) + (((unsigned char*)k)[7] << 24);
        c += ((unsigned char*)k)[8] + (((unsigned char*)k)[9] << 8) + (((unsigned char*)k)[10] << 16) + (((unsigned char*)k)[11] << 24);
        nLocal3 -= b;
        nLocal3 -= c;
        nLocal3 ^= c >> 13;
        b -= c;
        b -= nLocal3;
        b ^= nLocal3 << 8;
        c -= nLocal3;
        c -= b;
        c ^= b >> 13;
        nLocal3 -= b;
        nLocal3 -= c;
        nLocal3 ^= c >> 12;
        b -= c;
        b -= nLocal3;
        b ^= nLocal3 << 16;
        c -= nLocal3;
        c -= b;
        c ^= b >> 5;
        nLocal3 -= b;
        nLocal3 -= c;
        nLocal3 ^= c >> 3;
        b -= c;
        b -= nLocal3;
        b ^= nLocal3 << 10;
        c -= nLocal3;
        c -= b;
        c ^= b >> 15;
        k = (Object_1437DFA30*)(&k->n0C);
        len -= 12;
    }
    c += length;
    switch (len)
    {
    case 11:
        c += ((unsigned char*)k)[10] << 24;
    case 10:
        c += ((unsigned char*)k)[9] << 16;
    case 9:
        c += ((unsigned char*)k)[8] << 8;
    case 8:
        b += ((unsigned char*)k)[7] << 24;
    case 7:
        b += ((unsigned char*)k)[6] << 16;
    case 6:
        b += ((unsigned char*)k)[5] << 8;
    case 5:
        b += ((unsigned char*)k)[4];
    case 4:
        nLocal3 += ((unsigned char*)k)[3] << 24;
    case 3:
        nLocal3 += ((unsigned char*)k)[2] << 16;
    case 2:
        nLocal3 += ((unsigned char*)k)[1] << 8;
    case 1:
        nLocal3 += ((unsigned char*)k)[0];
    }
    nLocal3 -= b;
    nLocal3 -= c;
    nLocal3 ^= c >> 13;
    b -= c;
    b -= nLocal3;
    b ^= nLocal3 << 8;
    c -= nLocal3;
    c -= b;
    c ^= b >> 13;
    nLocal3 -= b;
    nLocal3 -= c;
    nLocal3 ^= c >> 12;
    b -= c;
    b -= nLocal3;
    b ^= nLocal3 << 16;
    c -= nLocal3;
    c -= b;
    c ^= b >> 5;
    nLocal3 -= b;
    nLocal3 -= c;
    nLocal3 ^= c >> 3;
    b -= c;
    b -= nLocal3;
    b ^= nLocal3 << 10;
    c -= nLocal3;
    c -= b;
    c ^= b >> 15;
    return c;
}
