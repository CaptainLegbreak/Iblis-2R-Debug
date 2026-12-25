// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void UNITS_RefreshInventory(void*, int);   // 0x00000001409F8860
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70

// 0x0000000140C65320
void D2GAME_UpdatePlayerItems(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C64C70(pArg1, pArg2, 0);
    sub_0000000140C633E0(pArg1, pArg2, 1, 0);
    if (nArg3)
    {
        UNITS_RefreshInventory(pArg2, 1);
    }
}
