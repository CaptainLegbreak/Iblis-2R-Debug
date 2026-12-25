// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0AC0;
struct Object_140DA0AC0
{
    char _unk0x00[0x1E8];
    int a1E8[32];
    unsigned short n268;                // 0x268
};


// 0x0000000140DA0AC0
int QUESTS_CheckPlayerGUID(Object_140DA0AC0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n268; ++nLocal1)
    {
        if (pArg1->a1E8[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}
