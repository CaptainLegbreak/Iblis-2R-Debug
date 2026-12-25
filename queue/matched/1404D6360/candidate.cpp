// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D6360;
struct Object_1404D6360
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
};

extern char g_000000014995DC00[];   // 0x000000014995DC00
bool sub_00000001404DA5A0(int, int);   // 0x00000001404DA5A0

// 0x00000001404D6360
void sub_00000001404D6360()
{
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < 69; ++nLocal1)
    {
        ((Object_1404D6360*)g_000000014995DC00)[nLocal1].n12 = (int)(sub_00000001404DA5A0(nLocal1, 1) || sub_00000001404DA5A0(nLocal1, 0));
    }
}
