// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014827632F[];   // 0x000000014827632F
void sub_00000001437D69E0(void*, ...);   // 0x00000001437D69E0

// 0x00000001437D6B40
void sub_00000001437D6B40(unsigned char* pArg1, unsigned int nArg2)
{
    unsigned char* pLocal1 = pArg1;
    sub_00000001437D69E0((void*)"Dump from %p\n", pLocal1);
    while (nArg2 > 0)
    {
        unsigned int nLocal2 = nArg2 > 16 ? 16 : nArg2;
        for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            int nLocal4 = pLocal1[(unsigned long long)nLocal3];
            sub_00000001437D69E0((void*)"%s%02X", nLocal3 > 0 ? (void*)" " : g_000000014827632F, nLocal4);
        }
        sub_00000001437D69E0((void*)"\n");
        nArg2 -= nLocal2;
        pLocal1 = (unsigned char*)((long long)pLocal1 + (unsigned long long)nLocal2);
    }
}
