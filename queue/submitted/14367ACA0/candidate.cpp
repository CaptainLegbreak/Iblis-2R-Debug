// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffers_140B090F0;
struct Object_14367ACA0;
struct Object_14367ACA0
{
    Buffers_140B090F0* ap00[1];             // 0x00
    char _unk0x08[0x800];
    int n808;                               // 0x808
};
struct Buffers_140B090F0
{
    Buffers_140B090F0* p00;                 // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
};

void sub_000000014367B450(Buffers_140B090F0*);   // 0x000000014367B450

// 0x000000014367ACA0
void sub_000000014367ACA0(Object_14367ACA0* pArg1)
{
    Buffers_140B090F0* pLocal1 = nullptr;
    if (!pArg1)
        return;
    for (unsigned int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        if (!pArg1->ap00[(unsigned long long)nLocal2])
            continue;
        pLocal1 = pArg1->ap00[(unsigned long long)nLocal2];
        Buffers_140B090F0* pLocal3 = pLocal1;
        Buffers_140B090F0* pLocal4 = pLocal3;
        Buffers_140B090F0* pLocal5;
        for (; pLocal3; pLocal3 = pLocal5)
        {
            pLocal5 = pLocal3->p00;
            if (!pLocal3->p30)
            {
                if (pLocal4 == pLocal3)
                    pLocal4 = pLocal5;
                if (pLocal1 == pLocal3)
                    pLocal1 = pLocal5;
                else
                    pLocal1->p00 = pLocal5;
                sub_000000014367B450(pLocal3);
                --pArg1->n808;
            }
            else
                pLocal1 = pLocal3;
        }
        pArg1->ap00[(unsigned long long)nLocal2] = pLocal4;
    }
}
