// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct Object_140CC98F0;
struct Object_140CC98F0
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140CC98F0
void sub_0000000140CC98F0(Object_140CC98F0* pArg1, void* pArg2, int nArg3)
{
    if (!nArg3)
    {
        nArg3 = 1;
    }
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->n170 + nArg3, 0, 0, 0);
}
