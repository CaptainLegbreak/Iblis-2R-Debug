// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace SFileStatic { void InitializeHashSource(int* pArg1); }

// 0x00000001434F0590
void SFileStatic::InitializeHashSource(int* pArg1)
{
    int seed = 0x100001;
    for (int loop1 = 0; loop1 < 256; ++loop1)
    {
        for (int loop2 = 0; loop2 < 5; ++loop2)
        {
            seed = (unsigned int)(seed * 125 + 3) % 0x2AAAAB;
            int rand1 = seed & 0xFFFF;
            seed = (unsigned int)(seed * 125 + 3) % 0x2AAAAB;
            int rand2 = seed & 0xFFFF;
            pArg1[(loop2 << 8) + loop1] = rand1 << 16 | rand2;
        }
    }
}
