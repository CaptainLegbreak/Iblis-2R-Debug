// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419628B0_3;
struct Object_141962B20;
struct Object_141962B20
{
    int _unk0x00[65];
};

extern Object_1419628B0_3 g_000000014ADD9C10[];   // 0x000000014ADD9C10

// 0x0000000141962B20
void sub_0000000141962B20(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2 && nLocal1 < 20; ++nLocal1)
    {
        ((long long*)pArg1)[nLocal1] = (long long)((Object_141962B20*)g_000000014ADD9C10 + nLocal1);
    }
}
