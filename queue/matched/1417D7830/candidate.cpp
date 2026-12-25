// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417D7830;
struct Object_1417D7830_1;
struct Object_1417D7830
{
    long long _unk0x00[20];
};
struct Object_1417D7830_1
{
    char _unk0x00[0xF0];
    short nF0;                          // 0xF0
    char _unk0xF2[0x96];
    void* p188;                         // 0x188
    char _unk0x190[0xC0];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x6B];
    float f2BC;                         // 0x2BC
    float f2C0;                         // 0x2C0
};

extern "C" float powf(float, float);

// 0x00000001417D7830
void sub_00000001417D7830(Object_1417D7830_1* pArg1, void* pArg2)
{
    *(Object_1417D7830*)(&pArg1->n250) = *(Object_1417D7830*)pArg2;
    float fLocal1 = (float)pArg1->nF0;
    float fLocal2 = fLocal1 > 0.0f ? 1.0f / fLocal1 : 0.0f;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->nF0 + 1; ++nLocal3)
    {
        float fLocal4 = (float)nLocal3 * fLocal2;
        float fLocal5 = pArg1->f2BC * powf(fLocal4, pArg1->f2C0);
        ((float*)pArg1->p188)[nLocal3] = fLocal5;
    }
}
