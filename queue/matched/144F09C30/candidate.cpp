// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F09C30;
struct Object_144F09C30
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

extern Object_144F09C30 g_000000014935BDB0[];   // 0x000000014935BDB0
extern "C" __declspec(dllimport) int IsProcessorFeaturePresent(int);

// 0x0000000144F09C30
int sub_0000000144F09C30()
{
    int nLocal1 = 0;
    for (unsigned int nLocal2 = 0; g_000000014935BDB0[(unsigned long long)nLocal2].c00 >= 0; ++nLocal2)
    {
        if (IsProcessorFeaturePresent(g_000000014935BDB0[(unsigned long long)nLocal2].n01))
            nLocal1 |= 1 << g_000000014935BDB0[(unsigned long long)nLocal2].c00;
    }
    return nLocal1;
}
