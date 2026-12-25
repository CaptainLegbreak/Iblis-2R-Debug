// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void D2GAME_SHRINES_Health(unsigned char, void*, void*);   // 0x0000000140E885B0
void D2GAME_SHRINES_FillMana(unsigned char, void*, void*);   // 0x0000000140E88650

// 0x0000000140E886F0
void sub_0000000140E886F0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    D2GAME_SHRINES_Health(nArg1, pArg2, pArg3);
    D2GAME_SHRINES_FillMana(nArg1, pArg2, pArg3);
}
