// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED36E0;
struct Object_142ED36E0_1;
struct Object_142ED36E0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_142ED36E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149D2C358[];   // 0x0000000149D2C358
void* sub_000000014299A2F0();   // 0x000000014299A2F0
void* sub_00000001429C25C0(void*, int);   // 0x00000001429C25C0
void* sub_0000000142EE24D0(void*, void*, void*);   // 0x0000000142EE24D0
void sub_0000000142EF1E50(void*);   // 0x0000000142EF1E50

// 0x0000000142ED36E0
void sub_0000000142ED36E0()
{
    int* pLocal1 = (int*)sub_000000014299A2F0();
    sub_0000000142EF1E50(g_0000000149D2C358);
    for (int nLocal2 = 0; nLocal2 < *pLocal1; ++nLocal2)
    {
        int* pLocal3 = pLocal1;
        void* pLocal4 = &((Object_142ED36E0*)sub_00000001429C25C0(pLocal3, nLocal2))->n08;
        int* pLocal5 = pLocal1;
        void* pLocal6 = sub_00000001429C25C0(pLocal5, nLocal2);
        sub_0000000142EE24D0(g_0000000149D2C358, pLocal6, pLocal4);
        int* pLocal7 = pLocal1;
        ((Object_142ED36E0_1*)sub_00000001429C25C0(pLocal7, nLocal2))->n08 = 1;
    }
}
