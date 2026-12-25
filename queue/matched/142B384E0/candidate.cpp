// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140A2B510Strc;

void* sub_0000000142B25B00(void*, D2Record140A2B510Strc*);   // 0x0000000142B25B00
void* sub_0000000142B3F2C0(void*, void*);   // 0x0000000142B3F2C0
bool sub_0000000142B3FCD0(void*, void*);   // 0x0000000142B3FCD0
void* sub_0000000142B408B0(void*);   // 0x0000000142B408B0
void* sub_0000000142B408D0(void*);   // 0x0000000142B408D0
void* sub_0000000142B40EF0(void*);   // 0x0000000142B40EF0
void* sub_0000000142B40F10(void*);   // 0x0000000142B40F10

// 0x0000000142B384E0
void* sub_0000000142B384E0(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000142B3FCD0(pArg2, pArg3); sub_0000000142B40EF0(&pArg4), sub_0000000142B40F10(pArg2))
    {
        void* pLocal1 = sub_0000000142B25B00(&pArg5, (D2Record140A2B510Strc*)sub_0000000142B408D0(pArg2));
        sub_0000000142B3F2C0(sub_0000000142B408B0(&pArg4), &pLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
