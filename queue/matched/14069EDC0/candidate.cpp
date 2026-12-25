// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069EDC0;
struct Object_14069EDC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern Object_14069EDC0 g_00000001499743A0[];   // 0x00000001499743A0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140406550();   // 0x0000000140406550

// 0x000000014069EDC0
void sub_000000014069EDC0(unsigned char nArg1)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < 32; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        g_00000001499743A0[nLocal1].n08 = 0;
        if (g_00000001499743A0[nLocal1].n00 != 0)
        {
            if (g_00000001499743A0[nLocal1].n04 != 0)
                g_00000001499743A0[nLocal1].n08 = sub_00000001404032B0(nLocal2);
            if (nLocal2 == 28 || nLocal2 == 10 && !nArg1)
                continue;
            if (nLocal2 == 12)
            {
                sub_0000000140406550();
                continue;
            }
            if (sub_00000001404032B0(nLocal2))
                sub_00000001404035E0(nLocal2, 0);
        }
    }
    sub_00000001404035B0(9, 0);
}
