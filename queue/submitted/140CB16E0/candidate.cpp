// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140CB1470(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CB1470

// 0x0000000140CB16E0
void MONSTERUNIQUE_CastLightUniqueMissileIfNotGetHit(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!nArg4)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg2) != 3)
    {
        sub_0000000140CB1470((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4);
    }
}
