// Picks the string 0x1429D97A8 for a ".bgs.battle.net" host (0x141227B90 finds it), else 0x1429D97A0. Written from
// the disassembly.

extern const char* g_0000000149C7F3E8;   // 0x0000000149C7F3E8
extern const char* g_0000000149C7F3F0;   // 0x0000000149C7F3F0
const char* sub_00000001437767A0(const char* szString, const char* szFind);   // 0x00000001437767A0

// 0x0000000143DE71B0
const char* sub_0000000143DE71B0(const char* szHost)
{
    const char* szResult = g_0000000149C7F3E8;
    if (sub_00000001437767A0(szHost, ".bgs.battle.net"))
    {
        szResult = g_0000000149C7F3F0;
    }

    return szResult;
}
