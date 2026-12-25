// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140368190(int);   // 0x0000000140368190
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
bool GameShouldExitGame();   // 0x000000014038F3E0
void sub_0000000140403B20();   // 0x0000000140403B20
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_0000000140488B30();   // 0x0000000140488B30

// 0x000000014036F0D0
bool sub_000000014036F0D0(void* pArg1)
{
    sub_0000000140368190(0);
    if (GameShouldExitGame())
    {
        sub_0000000140403B20();
        sub_0000000140488B30();
    }
    else
    {
        sub_0000000140482E50();
        sub_000000014036ADC0(1);
    }
    return false;
}
