// The 1.14d version in Iblis-Codex: same name.
int sub_0000000140E03C00(void* pUnit);   // 0x0000000140E03C00
void sub_0000000140E03BC0(void* pUnit, int nAiState);   // 0x0000000140E03BC0

// 0x0000000140C18C00
void MONSTERMODE_SetAiStateForMode(void* pUnit, int nMode)
{
    int nAiState = sub_0000000140E03C00(pUnit);
    if (nAiState >= 16)
        nMode = nAiState - 16;
    else if (nAiState == 13 && nMode == 3)
        nMode = 13;
    sub_0000000140E03BC0(pUnit, nMode);
}
