// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141007E50;
struct Object_141008040;
struct Object_141008040_1;
struct Object_141008040_2;
struct Object_141008040
{
    long long _unk0x00[32];
};
struct Object_141008040_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141008040_2
{
    long long _unk0x00[2];
};

extern unsigned char g_000000014A96BEE8;   // 0x000000014A96BEE8
extern unsigned char g_000000014A96BEE9;   // 0x000000014A96BEE9
extern unsigned char g_000000014A96BEEA;   // 0x000000014A96BEEA
extern Object_141007E50 g_000000014A9EA070[];   // 0x000000014A9EA070

// 0x0000000141008040
void* sub_0000000141008040(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = (Object_141008040*)g_000000014A9EA070 + (nArg2);
    unsigned char nLocal2 = ((unsigned char*)pLocal1)[g_000000014A96BEE8];
    unsigned char nLocal3 = ((unsigned char*)pLocal1)[g_000000014A96BEE9];
    unsigned char nLocal4 = ((unsigned char*)pLocal1)[g_000000014A96BEEA];
    Object_141008040_1 tLocal5 = {};
    tLocal5.f00 = (float)nLocal2 / 255.0f;
    tLocal5.f08 = (float)nLocal3 / 255.0f;
    tLocal5.f04 = (float)nLocal4 / 255.0f;
    tLocal5.f0C = (float)nArg3 / 255.0f;
    *(Object_141008040_2*)pArg1 = *(Object_141008040_2*)(&tLocal5);
    return pArg1;
}
