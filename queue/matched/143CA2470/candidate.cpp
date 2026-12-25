// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_00000001485BD0A0;   // 0x00000001485BD0A0
extern void* g_00000001485BD0A8;   // 0x00000001485BD0A8
extern void* g_00000001485BD0C0;   // 0x00000001485BD0C0

// 0x0000000143CA2470
void* sub_0000000143CA2470(int nArg1)
{
    void* pLocal1 = nullptr;
    switch (nArg1)
    {
    case 0:
        pLocal1 = g_00000001485BD0A0;
        break;
    case 1:
        pLocal1 = g_00000001485BD0A8;
        break;
    case 2:
        pLocal1 = g_00000001485BD0C0;
        break;
    default:
        pLocal1 = g_00000001485BD0A0;
    }
    return pLocal1;
}
