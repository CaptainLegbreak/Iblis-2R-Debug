// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140DCE440;
struct Object_140DCE440_1;
struct Object_140DCE440_2;
struct Object_140DCE440_3;
struct Object_140DCE440_4;
struct Object_140DCE440
{
    void* p00;                          // 0x00
};
struct Object_140DCE440_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140DCE440_3
{
    long long _unk0x00[3];
};
struct Object_140DCE440_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    Object_140DCE440_3 a08[1];
};
struct Object_140DCE440_4
{
    char _unk0x00[0x58];
    long long a58[1];
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140B2B520(unsigned short*, void*);   // 0x0000000140B2B520

// 0x0000000140DCE440
int PLRSAVE2_ReadWaypointData(void* pArg1, void* pArg2, Object_140DCE440* pArg3, unsigned long long nArg4)
{
    Object_140DCE440_1* pLocal1 = (Object_140DCE440_1*)pArg3->p00;
    if (&pLocal1->n50 > (void*)nArg4)
    {
        return 16;
    }
    Object_140DCE440_2* pLocal2 = (Object_140DCE440_2*)pLocal1;
    Object_140DCE440_4* pLocal3 = (Object_140DCE440_4*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal2->n00 != 0x5357)
    {
        return 16;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        void* pLocal5 = &((short*)(&pLocal2->a08[nLocal4]))[0];
        if (((unsigned short*)pLocal5)[0] != 258 && ((unsigned short*)pLocal5)[0] != 257 && ((unsigned short*)pLocal5)[0])
        {
            return 16;
        }
        sub_0000000140B2B520((unsigned short*)pLocal3->a58[nLocal4], &pLocal2->a08[nLocal4]);
    }
    pArg3->p00 = &pLocal1->n50;
    return 0;
}
