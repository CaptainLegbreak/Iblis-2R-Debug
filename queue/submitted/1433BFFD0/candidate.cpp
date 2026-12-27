// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { bool GetPrismRaytracingTier(int tier); }

// 0x00000001433BFFD0
bool pm_dx12::GetPrismRaytracingTier(int tier)
{
    unsigned char result = 0;
    if (tier >= 10)
        result = 2;
    if (tier >= 11)
        result = 3;
    return *(bool*)&result;
}
