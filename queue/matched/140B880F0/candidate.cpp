struct Owner_1402BC040;
void sub_0000000140B629A0(unsigned char nVersion, Owner_1402BC040* pLevel, int nX, int nY, int nPreset, int nPicked, bool bFlag);   // 0x0000000140B629A0

struct Row_1402B9DA0
{
    int nPreset;   // 0x00
    int nPicked;   // 0x04
    int nX;        // 0x08
    int nY;        // 0x0C
};
extern const Row_1402B9DA0 g_0000000145D002B0[9];   // 0x0000000145D002B0

// Places the level's nine fixed presets from the table, then one more in the middle.
// 0x0000000140B880F0
void sub_0000000140B880F0(unsigned char nVersion, Owner_1402BC040* pLevel)
{
    for (int i = 0; i < 9; ++i)
    {
        const Row_1402B9DA0& tRow = g_0000000145D002B0[i];
        sub_0000000140B629A0(nVersion, pLevel, tRow.nX, tRow.nY, tRow.nPreset, tRow.nPicked, false);
    }
    sub_0000000140B629A0(nVersion, pLevel, 4, 4, 0x18A, -1, false);
}
