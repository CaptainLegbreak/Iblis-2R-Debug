// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409147C0;
struct UNIT;
struct Object_140C23D10;
struct Object_140C23D10
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, Object_1409147C0*);   // 0x00000001409147C0
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0

// 0x0000000140C23D10
bool sub_0000000140C23D10(Object_140C23D10* pArg1, void* pArg2)
{
    void* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 11);
    if (pLocal1)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg2, pLocal1);
        sub_00000001409147C0(pArg1->n106, (Object_1409147C0*)pLocal1);
        return true;
    }
    return false;
}
