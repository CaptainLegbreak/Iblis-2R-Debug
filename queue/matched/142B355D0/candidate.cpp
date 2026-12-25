// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142B25A10(void*, void*);   // 0x0000000142B25A10
bool sub_0000000142B3FCD0(void*, void*);   // 0x0000000142B3FCD0
void* sub_0000000142B408D0(void*);   // 0x0000000142B408D0
void* sub_0000000142B40F10(void*);   // 0x0000000142B40F10

// 0x0000000142B355D0
unsigned char sub_0000000142B355D0(void* pArg1, void* pArg2, void* pArg3)
{
    for (; sub_0000000142B3FCD0(pArg1, pArg2); sub_0000000142B40F10(pArg1))
    {
        void* pLocal1;
        if ((pLocal1 = sub_0000000142B408D0(pArg1), sub_0000000142B25A10(pArg3, pLocal1)))
            return 1;
    }
    return 0;
}
