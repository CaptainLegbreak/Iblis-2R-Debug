// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0950;
struct Object_140DA0950
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
};


// 0x0000000140DA0950
int QUESTS_QuickCheckPlayerGUID(Object_140DA0950* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}
