// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EE0CE0;
struct Object_140EE0CE0_1;
struct Object_140EE0CE0
{
    void* p00;                          // 0x00
    Object_140EE0CE0_1* p08;            // 0x08
};
struct Object_140EE0CE0_1
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140EE0CE0
void sub_0000000140EE0CE0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140EE0CE0* pLocal1 = (Object_140EE0CE0*)pArg3;
    if (pArg2 && !pLocal1->p00 && !StatsGetState((UNIT*)pArg2, pLocal1->p08->nA0))
    {
        pLocal1->p00 = pArg2;
    }
}
