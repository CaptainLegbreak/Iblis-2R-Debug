// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FAB180;
struct sub_00000001415FBD30_Object;
struct Object_140FAB180
{
    char _unk0x00[0x210];
    sub_00000001415FBD30_Object* ap210[1];  // 0x210
};

extern char g_000000014A89EFA0[];   // 0x000000014A89EFA0
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_0000000140FAA970(void*);   // 0x0000000140FAA970
bool sub_0000000140FAE220(void*, void*);   // 0x0000000140FAE220
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140FAB180
void sub_0000000140FAB180(Object_140FAB180* pArg1, int nArg2, unsigned char nArg3)
{
    if (!sub_0000000140561820(g_000000014A89EFA0) || sub_0000000140FAE220(&nArg2, g_000000014A89EFA0))
    {
        sub_0000000140557C60(g_000000014A89EFA0, &nArg2);
        if (nArg3)
            sub_0000000140FAA970(pArg1);
    }
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (pArg1->ap210[nLocal1])
        {
            sub_00000001415FBD30_Object* pLocal2 = pArg1->ap210[nLocal1];
            sub_00000001415FBDC0(pLocal2, nArg2 & 1 << nLocal1 ? true : false);
        }
    }
}
