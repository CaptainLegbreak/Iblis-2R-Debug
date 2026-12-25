// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FAA90;
struct Object_1405FAA90
{
    unsigned short n00;                     // 0x00
    short n02;                              // 0x02
};

extern int g_000000014996E4D8;   // 0x000000014996E4D8
extern Object_1405FAA90 g_000000014996E4E0[];   // 0x000000014996E4E0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001405FAA90
void* sub_00000001405FAA90(unsigned short nArg1)
{
    int nLocal1;
    int nLocal2;
    if (g_000000014996E4E0[100].n00 > nArg1)
    {
        nLocal2 = 0;
        nLocal1 = 100;
    }
    else
    {
        nLocal2 = 100;
        nLocal1 = g_000000014996E4D8;
    }
    for (int nLocal3 = nLocal2; nLocal3 < nLocal1; ++nLocal3)
    {
        if (g_000000014996E4E0[nLocal3].n00 == nArg1)
            return sub_0000000140F44550(g_000000014996E4E0[nLocal3].n02);
    }
    return sub_0000000140F44550(0xE8C);
}
