// Makes the player as new: its skills, its items and its life.
struct D2GameStrc;
struct UNIT;

void sub_0000000140BF2230(D2GameStrc*, UNIT*);   // 0x0000000140BF2230
void sub_0000000140DB06F0(D2GameStrc*, UNIT*);   // 0x0000000140DB06F0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ITEMS_UpdateInventoryItems(void*, void*, int, int);   // 0x0000000140C633E0
void sub_00000001409143F0(UNIT*);   // 0x00000001409143F0
void sub_0000000140C65960(UNIT* hUnit);   // 0x0000000140C65960
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E66750
bool sub_0000000140E66750(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_0000000140BF2230(ptGame, hUnit);
    sub_0000000140DB06F0((D2GameStrc*)ptGame, hUnit);
    D2GAME_ITEMS_UpdateInventoryItems(ptGame, hUnit, 0, 0);
    sub_00000001409143F0(hUnit);
    sub_0000000140C65960(hUnit);
    SUNIT_AttachSound(hUnit, 2, hUnit);
    return true;
}
