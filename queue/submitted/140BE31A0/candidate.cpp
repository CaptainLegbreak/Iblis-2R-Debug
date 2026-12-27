// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xA8];
    long long pPlayerIntro[3];
    int nIntroCount;                    // 0xC0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140E08E70(void*);   // 0x0000000140E08E70

// 0x0000000140BE31A0
void sub_0000000140BE31A0(void* pArg1, void* pArg2)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            pLocal1->pPlayerIntro[nLocal2] = (long long)sub_0000000140E08E70(pArg1);
        }
        pLocal1->nIntroCount = 0;
    }
}
