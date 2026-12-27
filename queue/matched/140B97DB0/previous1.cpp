// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B97DB0;
struct Object_140B97DB0
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void* sub_0000000140B2BB00(void*, void*);   // 0x0000000140B2BB00
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0

// 0x0000000140B97DB0
void sub_0000000140B97DB0(unsigned short* pArg1, int nArg2)
{
    sub_0000000140B2BB00(pArg1, (void*)(long long)(nArg2 + 1));
    for (int nLocal1 = 0; nLocal1 < 0x400; ++nLocal1)
    {
        void* pLocal2 = g_0000000149E93050[nLocal1];
        if (!pLocal2 || pLocal2 == (void*)-1)
            continue;
        Object_140B97DB0* pLocal3 = (Object_140B97DB0*)sub_0000000140B99FF0(pLocal2);
        if (!pLocal3)
            continue;
        int nLocal4 = pLocal3->n140;
        if (nLocal4 > nArg2)
            nLocal4 = nArg2;
        pArg1[nLocal4] = (unsigned short)(pArg1[nLocal4] + 1);
    }
}
