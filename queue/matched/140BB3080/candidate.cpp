// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140BB3080;
struct Object_140BB3080
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
void sub_0000000140BBAC00(unsigned char, void*, void*);   // 0x0000000140BBAC00
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650

// one object in the frame
struct Group_140BB3080_1
{
    int nLocal1;
    int nLocal2;
};

// 0x0000000140BB3080
int sub_0000000140BB3080(Object_140BB3080* pArg1, void* pArg2, void* pArg3)
{
    Group_140BB3080_1 tGroup1;
    tGroup1.nLocal1 = UnitGetGameX((UNIT*)pArg2);
    tGroup1.nLocal2 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal3 = UnitFindNearestXY(pArg1->n106, pArg2, tGroup1.nLocal1, tGroup1.nLocal2, 0, (void*)sub_0000000140BBAC00);
    if (!pLocal3)
    {
        return 0;
    }
    sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pLocal3, (UNIT*)pArg2, 1);
    return 1;
}
