// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A9660;
struct Object_1443A9660_1;
struct Object_1443A9660_2;
struct Object_1443A9660_3;
struct Object_1443A9660_1
{
    long long _unk0x00[2];
};
struct Object_1443A9660_2
{
    long long _unk0x00[2];
};
struct Object_1443A9660
{
    char _unk0x00[0x400];
    Object_1443A9660_2 a400[64];
    Object_1443A9660_1 a800[1];
};
struct Object_1443A9660_3
{
    long long _unk0x00[2];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001443A9660
void sub_00000001443A9660(Object_1443A9660* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 <= 63; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        int nLocal3 = 0;
        nLocal3 = nLocal2 >> (nArg2 > 0);
        nLocal3 >>= (nArg2 > 4);
        if (nArg2 > 0 && nLocal3 > 9 - nArg2)
        {
            nLocal3 = 9 - nArg2;
        }
        if (nLocal3 < 1)
        {
            nLocal3 = 1;
        }
        memset(&pArg1->a800[nLocal1], nLocal3, 16);
        memset(&pArg1->a400[nLocal1], nLocal3 + nLocal2 * 2, 16);
        memset(&((Object_1443A9660_3*)pArg1)[nLocal1], nLocal3 + nLocal2 * 2 + 4, 16);
    }
}
