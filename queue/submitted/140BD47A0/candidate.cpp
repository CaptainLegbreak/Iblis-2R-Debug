// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140BD47A0;
struct Object_140BD47A0_1;
struct Object_140BD47A0_2;
struct Object_140BD47A0_3;
struct Object_140BD47A0_4;
struct Object_140BD47A0
{
    int n00;                            // 0x00
};
struct Object_140BD47A0_1
{
    long long _unk0x00[10];
};
struct Object_140BD47A0_3
{
    long long _unk0x00[3];
};
struct Object_140BD47A0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    Object_140BD47A0_3 a08[1];
};
struct Object_140BD47A0_4
{
    char _unk0x00[0x58];
    long long a58[1];
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140B2B520(unsigned short*, void*);   // 0x0000000140B2B520
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140BD47A0
int D2GAME_SAVE_ReadWaypointData(void* pArg1, void* pArg2, int nArg3, Object_140BD47A0* pArg4)
{
    pArg4->n00 = 0;
    Object_140BD47A0_1 tLocal1;
    memcpy(&tLocal1, pArg2, 80);
    Object_140BD47A0_2* pLocal2 = (Object_140BD47A0_2*)(&tLocal1);
    Object_140BD47A0_4* pLocal3 = (Object_140BD47A0_4*)UnitGetPlayerInfo((UNIT*)pArg1);
    if (pLocal2->n00 != 0x5357)
    {
        return 3;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        void* pLocal5 = &((short*)(&pLocal2->a08[nLocal4]))[0];
        if (((unsigned short*)pLocal5)[0] != 258 && ((unsigned short*)pLocal5)[0] != 257 && ((unsigned short*)pLocal5)[0])
        {
            return 3;
        }
        sub_0000000140B2B520((unsigned short*)pLocal3->a58[nLocal4], &pLocal2->a08[nLocal4]);
    }
    pArg4->n00 = 80;
    return 0;
}
