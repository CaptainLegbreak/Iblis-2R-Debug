// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA07C0;
struct Object_140DA07C0
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
};


// 0x0000000140DA07C0
void QUESTS_AddPlayerGUID(Object_140DA07C0* pArg1, int nArg2)
{
    if (pArg1->n80 >= 32)
    {
        return;
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return;
        }
    }
    ((int*)pArg1)[pArg1->n80] = nArg2;
    ++pArg1->n80;
}
