// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140C51E50;
struct Object_140C51E50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void sub_0000000140AF6300(void*, UNIT*);   // 0x0000000140AF6300
void sub_0000000140AF64D0(void*);   // 0x0000000140AF64D0

// 0x0000000140C51E50
void sub_0000000140C51E50(Object_140C51E50* pArg1, void* pArg2)
{
    MISSILE_SetHomeType((UNIT*)pArg2, (UNIT*)pArg1->p08);
    if (sub_0000000140AEFDC0((UNIT*)pArg1->p00) & 8 && pArg1->p10)
    {
        void* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1->p10, 216);
        if (pLocal1)
        {
            sub_0000000140AF6300(pLocal1, (UNIT*)pArg2);
            sub_0000000140AF64D0(pArg1->p00);
        }
    }
}
