// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140C9ED20;
struct UNIT;
struct Unit;
struct Object_140BEAC90;
struct Object_140BEAC90
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140D77E60(Object_140C9ED20*, UNIT*);   // 0x0000000140D77E60
void sub_0000000140D87550(D2GameStrc*, UNIT*);   // 0x0000000140D87550

// 0x0000000140BEAC90
void PLRMODE_EventSynchronizePartyAndPets(Object_140BEAC90* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140D87550((D2GameStrc*)pArg1, (UNIT*)pArg2);
    sub_0000000140D77E60((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 11, pArg1->n170 + 30, 0, 0, 0);
}
