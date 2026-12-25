// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void sub_00000001411B3860(void*, int, void*, void*, void*);   // 0x00000001411B3860
void sub_00000001411D9C60(void*);   // 0x00000001411D9C60
void* sub_000000014124FAB0(void*, int);   // 0x000000014124FAB0
bool sub_0000000141270220(void*, int);   // 0x0000000141270220

// 0x00000001411AC5B0
void sub_00000001411AC5B0(int nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1;
    switch (nArg1)
    {
    case 0:
        pLocal1 = sub_000000014124FAB0(pArg2, nArg3);
        if (0)
            sub_00000001411D9C60(pLocal1);
        break;
    case 1:
        if (sub_000000014066A6C0(&nArg3, g_0000000145C6B138) && sub_0000000141133560(pArg2, nArg3))
            sub_0000000141270220(pArg2, nArg3);
        break;
    case 2:
        sub_00000001411B3860(pArg2, nArg3, pArg4, pArg5, pArg6);
    }
}
