// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B96C00;
struct Object_140B96C00
{
    void* _unk0x00[2];
};

extern char g_0000000145D04CE0[];   // 0x0000000145D04CE0
extern unsigned int g_0000000149E93038;   // 0x0000000149E93038
extern void* g_0000000149E93050[];   // 0x0000000149E93050
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void sub_0000000140B9A060(void*);   // 0x0000000140B9A060

// 0x0000000140B96C00
int SrvProcessAllGames(int nArg1)
{
    Object_140B96C00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145D04CE0, 1);
    int nLocal2 = 0;
    if (g_0000000149E93038 <= nArg1)
    {
        for (int nLocal3 = 0; nLocal3 < 0x400; ++nLocal3)
        {
            if (!g_0000000149E93050[nLocal3] || g_0000000149E93050[nLocal3] == (void*)-1)
                continue;
            void* pLocal4 = g_0000000149E93050[nLocal3];
            void* pLocal5 = sub_0000000140B99FF0(pLocal4);
            if (pLocal5)
            {
                nLocal2 = 1;
                sub_0000000140B9A060(pLocal5);
            }
        }
        g_0000000149E93038 += 40;
    }
    int nLocal6 = nLocal2;
    sub_000000014033AAB0(&tLocal1);
    return nLocal6;
}
