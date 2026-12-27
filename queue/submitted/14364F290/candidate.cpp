

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364F290;
struct Object_14364F290_1;
struct Object_14364F290_2;
struct Object_14364F290
{
    unsigned int n00;                   // 0x00
};
struct Object_14364F290_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14364F290_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


namespace tact { namespace container { void hashword2(Object_14364F290_2* k, unsigned long long length, Object_14364F290* pc, Object_14364F290_1* pb); } }

// 0x000000014364F290
void tact::container::hashword2(Object_14364F290_2* k, unsigned long long length, Object_14364F290* pc, Object_14364F290_1* pb)
{
    unsigned int c = 0xDEADBEEF + (unsigned int)(length << 2) + pc->n00;
    unsigned int b = c;
    unsigned int nLocal3 = b;
    c += pb->n00;
    while (length > 3)
    {
        nLocal3 += ((int*)k)[0];
        b += ((int*)k)[1];
        c += ((int*)k)[2];
        nLocal3 -= c;
        nLocal3 ^= c << 4 | c >> 28;
        c += b;
        b -= nLocal3;
        b ^= nLocal3 << 6 | nLocal3 >> 26;
        nLocal3 += c;
        c -= b;
        c ^= b << 8 | b >> 24;
        b += nLocal3;
        nLocal3 -= c;
        nLocal3 ^= c << 16 | c >> 16;
        c += b;
        b -= nLocal3;
        b ^= nLocal3 << 19 | nLocal3 >> 13;
        nLocal3 += c;
        c -= b;
        c ^= b << 4 | b >> 28;
        b += nLocal3;
        length -= 3;
        k = (Object_14364F290_2*)(&k->n0C);
    }
    switch ((long long)length)
    {
    case 3:
        c += ((int*)k)[2];
    case 2:
        b += ((int*)k)[1];
    case 1:
        nLocal3 += ((int*)k)[0];
        c ^= b;
        c -= b << 14 | b >> 18;
        nLocal3 ^= c;
        nLocal3 -= c << 11 | c >> 21;
        b ^= nLocal3;
        b -= nLocal3 << 25 | nLocal3 >> 7;
        c ^= b;
        c -= b << 16 | b >> 16;
        nLocal3 ^= c;
        nLocal3 -= c << 4 | c >> 28;
        b ^= nLocal3;
        b -= nLocal3 << 14 | nLocal3 >> 18;
        c ^= b;
        c -= b << 24 | b >> 8;
    }
    pc->n00 = c;
    pb->n00 = b;
}
