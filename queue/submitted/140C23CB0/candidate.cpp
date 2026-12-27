// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0

// 0x0000000140C23CB0
bool sub_0000000140C23CB0(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 21);
    if (pLocal1)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg2, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, (D2StatListStrc*)pLocal1);
        return true;
    }
    return false;
}
