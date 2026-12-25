// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069EDC0;
struct Object_14069EEC0;
struct Object_14069EEC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern Object_14069EDC0 g_00000001499743A0[];   // 0x00000001499743A0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0

// 0x000000014069EEC0
void sub_000000014069EEC0()
{
    if (sub_00000001404032B0(9))
    {
        sub_00000001404035E0(9, 0);
    }
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 32; ++nLocal1)
    {
        if (((Object_14069EEC0*)g_00000001499743A0)[nLocal1].n08)
        {
            sub_00000001404035B0(nLocal1, 0);
        }
    }
}
