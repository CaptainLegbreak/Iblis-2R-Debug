// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141007E50;
struct Object_14100C030;
struct Object_14100C030
{
    long long _unk0x00[32];
};

extern Object_141007E50 g_000000014A9EA070[];   // 0x000000014A9EA070
extern unsigned char g_000000014AA3112C;   // 0x000000014AA3112C

// 0x000000014100C030
void sub_000000014100C030()
{
    if (!g_000000014AA3112C)
    {
        g_000000014AA3112C = 1;
        int nLocal1 = 0;
        for (; nLocal1 < 256; ++nLocal1)
        {
            int nLocal2 = 0;
            for (; nLocal2 < 256; ++nLocal2)
            {
                ((unsigned char*)((Object_14100C030*)g_000000014A9EA070 + nLocal1))[nLocal2] = (unsigned char)(nLocal2 * nLocal1 / 255 & 255);
            }
        }
    }
}
