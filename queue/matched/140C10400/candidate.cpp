// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A45C70(UNIT*, unsigned char);   // 0x0000000140A45C70
bool sub_0000000140A46390(UNIT*);   // 0x0000000140A46390
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730

// 0x0000000140C10400
void ITEMS_RollVarInvGfx(void* pArg1)
{
    if (sub_0000000140A46390((UNIT*)pArg1))
    {
        int nLocal1 = sub_0000000140A46390((UNIT*)pArg1);
        void* pLocal2 = UNITS_GetSeed((UNIT*)pArg1);
        unsigned char nLocal3 = (unsigned char)sub_0000000140C16730(pLocal2, 0, nLocal1);
        sub_0000000140A45C70((UNIT*)pArg1, nLocal3);
    }
}
