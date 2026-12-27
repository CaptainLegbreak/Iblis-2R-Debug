// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



extern int g_00000001481977E0[];   // 0x00000001481977E0

namespace pm_dxgi { int GetSwapChainFormat(unsigned char f); }

// 0x00000001432D3DC0
int pm_dxgi::GetSwapChainFormat(unsigned char f)
{
    switch (f)
    {
    case 32:
        return 28;
    case 37:
        return 87;
    default:
        return g_00000001481977E0[f];
    }
}
