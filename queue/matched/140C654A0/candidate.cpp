// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
void sub_0000000140C6CCB0(void*, void*, void*, int);   // 0x0000000140C6CCB0

// 0x0000000140C654A0
void sub_0000000140C654A0(void* pArg1, void* pArg2, void* pArg3)
{
    ItemSetFlags((UNIT*)pArg2, 16, 1);
    if (!UnitGetMode((UNIT const*)pArg2) && sub_0000000140A4A520(pArg2, pArg3))
    {
        sub_0000000140C6CCB0(pArg1, pArg2, pArg3, 0);
        D2GAME_UpdatePlayerItems(pArg1, pArg3, 1);
    }
}
