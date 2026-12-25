// Says whether a skill's function number stands for the given function in the table of 41.
int sub_0000000140C030B0(int nIndex);   // 0x0000000140C030B0
extern void* g_00000001499C4CA0[];   // 0x00000001499C4CA0

// 0x0000000140BF5440
bool sub_0000000140BF5440(int nIndex, void* pfnFunction)
{
    if (sub_0000000140C030B0(nIndex) < 41)
        return pfnFunction == g_00000001499C4CA0[sub_0000000140C030B0(nIndex)];
    return false;
}
