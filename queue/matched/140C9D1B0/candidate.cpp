// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140C9D1B0;
struct Object_140C9D1B0_1;
struct Object_140C9D1B0
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_140C9D1B0_1
{
    unsigned char n00;                  // 0x00
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140C9D1B0
void sub_0000000140C9D1B0(void* pArg1, int nArg2, int nArg3)
{
    Object_140C9D1B0* pLocal1 = (Object_140C9D1B0*)pArg1;
    if (pLocal1->nB0)
    {
        if (!UnitGetType((UNIT*)pArg1))
        {
            Object_140C9D1B0_1* pLocal2 = (Object_140C9D1B0_1*)UnitGetPlayerInfo((UNIT*)pArg1);
            if (pLocal2)
            {
                sub_0000000141969E50((void*)"Player %s attempted to operate while busy\n", &pLocal2->n00);
            }
        }
        return;
    }
    pLocal1->nA8 = nArg3;
    pLocal1->nAC = nArg2;
    pLocal1->nB0 = 1;
}
