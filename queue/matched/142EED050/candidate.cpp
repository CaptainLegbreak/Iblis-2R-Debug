// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AFC4890[];   // 0x000000014AFC4890
void* sub_0000000142EF14D0(void*);   // 0x0000000142EF14D0
void* sub_0000000142EF2230(void*);   // 0x0000000142EF2230
void* sub_00000001430C1760(void*);   // 0x00000001430C1760

// 0x0000000142EED050
void* sub_0000000142EED050()
{
    long long nLocal1 = 0;
    void* pLocal2 = g_000000014AFC4890;
    void** pLocal3 = (void**)sub_0000000142EF14D0(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000142EF2230(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        if (pLocal5)
        {
            long long nLocal6 = (long long)sub_00000001430C1760(pLocal5);
            nLocal1 += nLocal6;
        }
    }
    return (void*)nLocal1;
}
