// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140E08F60;
struct UNIT;
struct Object_140BE32A0;
struct Object_140BE32A0
{
    char _unk0x00[0xA8];
    long long aA8[1];
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140BE3220(void*, void*);   // 0x0000000140BE3220
void sub_0000000140E08F60(void*, Object_140E08F60*);   // 0x0000000140E08F60

// 0x0000000140BE32A0
void sub_0000000140BE32A0(void* pArg1, void* pArg2)
{
    Object_140BE32A0* pLocal1 = (Object_140BE32A0*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        sub_0000000140BE3220(pArg1, pLocal1);
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            sub_0000000140E08F60(pArg1, (Object_140E08F60*)pLocal1->aA8[nLocal2]);
            pLocal1->aA8[nLocal2] = 0;
        }
    }
}
