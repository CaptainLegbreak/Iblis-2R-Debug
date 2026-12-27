// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140EE2000;
struct Object_140EE2000
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EE2000
bool sub_0000000140EE2000(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140EE2000* pLocal1 = (Object_140EE2000*)sub_0000000140CC51D0(pArg1, pArg2, 7, 0);
    if (pLocal1 && !pLocal1->n14 && !pLocal1->n18)
    {
        pLocal1->n14 = UnitGetGameX((UNIT*)pArg2);
        pLocal1->n18 = UnitGetGameY((UNIT*)pArg2);
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
        return true;
    }
    return false;
}
