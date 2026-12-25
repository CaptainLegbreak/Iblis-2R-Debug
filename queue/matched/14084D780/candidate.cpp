// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x18];
    int dwAiCurseDivisor;                   // 0x18
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
// iblis: differs its result is read at the size this caller uses

// 0x000000014084D780
int sub_000000014084D780(unsigned char nArg1, int nArg2)
{
    D2DifficultyLevelsTxt* pLocal1 = DATATBLS_GetDifficultyLevelsTxtRecord(nArg1, sub_000000014036AEC0());
    if (pLocal1->dwAiCurseDivisor <= 0)
        return nArg2;
    return nArg2 / pLocal1->dwAiCurseDivisor;
}
