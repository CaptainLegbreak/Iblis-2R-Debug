// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DEB60;
struct Object_1437DEB60
{
    double ad00[1];                         // 0x00
    char _unk0x08[0x48];
};

extern Object_1437DEB60 g_000000014B089520[];   // 0x000000014B089520
extern unsigned char g_000000014B089CA0;   // 0x000000014B089CA0
double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DEB60
void sub_00000001437DEB60()
{
    if (!g_000000014B089CA0)
    {
        for (int nLocal1 = 0; nLocal1 < 20; ++nLocal1)
        {
            for (int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
            {
                double dLocal3 = (double)nLocal2;
                (&g_000000014B089520[nLocal1])->ad00[nLocal2] = dLocal3 * sub_00000001437E1190(10.0, -1 - nLocal1);
            }
        }
    }
    g_000000014B089CA0 = 1;
}
