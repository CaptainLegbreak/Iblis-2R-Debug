// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BEA7A0;
struct Object_140BEA7A0
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void sub_0000000140913F90(UNIT*, int, float);   // 0x0000000140913F90

// 0x0000000140BEA7A0
void PLRMODE_EventUpdateStatListsExpiration(Object_140BEA7A0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140913F90((UNIT*)pArg2, pArg1->n170, 1.0f);
}
