// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B988A0;
struct Object_140B988A0
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
    char _unk0x2240[0x3F8];
    void* ap2638[1];                        // 0x2638
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20

// 0x0000000140B988A0
void sub_0000000140B988A0(int* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg1[nLocal1] = 0;
    }
    for (int nLocal2 = 0; nLocal2 < 0x400; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        Object_140B988A0* pLocal4 = (Object_140B988A0*)sub_0000000140B99FF0(pLocal3);
        if (pLocal4)
        {
            nLocal1 = 0;
            for (; nLocal1 < 128; ++nLocal1)
            {
                void* pLocal5 = pLocal4->ap2638[nLocal1];
                while (pLocal5)
                {
                    ++pArg1[1];
                    pLocal5 = sub_0000000140C99A20(pLocal5);
                }
                pLocal5 = pLocal4->ap2238[nLocal1];
                while (pLocal5)
                {
                    ++pArg1[3];
                    pLocal5 = sub_0000000140C99A20(pLocal5);
                }
            }
            ++pArg1[0];
        }
    }
}
