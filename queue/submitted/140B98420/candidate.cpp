// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B98420;
struct Object_140B98420
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0

// 0x0000000140B98420
int sub_0000000140B98420(short* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x400 && nLocal1 < nArg2; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        Object_140B98420* pLocal4 = (Object_140B98420*)sub_0000000140B99FF0(pLocal3);
        if (pLocal4)
        {
            pArg1[nLocal1] = pLocal4->n08;
            ++nLocal1;
        }
    }
    return nLocal1;
}
