// The 1.14d version in Iblis-Codex: same name.
struct Object_140D89300
{
    int n00;                                // 0x00
    int dwFlags;                            // 0x04
};

void* sub_0000000140D89300(void* pPlayer, void* pOther);   // 0x0000000140D89300

// 0x0000000140D88E00
int PLAYERLIST_CheckFlag(void* hPlayer, void* hOther, int nFlag)
{
    Object_140D89300* ptEntry = (Object_140D89300*)sub_0000000140D89300(hPlayer, hOther);
    if (hPlayer == hOther)
        return 0;
    if (ptEntry)
        return ptEntry->dwFlags & nFlag;
    return 0;
}
