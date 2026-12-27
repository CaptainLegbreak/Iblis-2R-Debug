// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140BE31A0;
struct Object_140BE31A0
{
    char _unk0x00[0xA8];
    long long aA8[3];
    int nC0;                            // 0xC0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140E08E70(void*);   // 0x0000000140E08E70

// 0x0000000140BE31A0
void sub_0000000140BE31A0(void* pArg1, void* pArg2)
{
    Object_140BE31A0* pLocal1 = (Object_140BE31A0*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            pLocal1->aA8[nLocal2] = (long long)sub_0000000140E08E70(pArg1);
        }
        pLocal1->nC0 = 0;
    }
}
