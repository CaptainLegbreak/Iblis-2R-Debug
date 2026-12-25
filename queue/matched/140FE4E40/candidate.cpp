// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140FE52B0(void*, void*);   // 0x0000000140FE52B0
bool sub_0000000140FE9970(void*, void*);   // 0x0000000140FE9970
void* sub_0000000140FEA0A0(void*);   // 0x0000000140FEA0A0
void* sub_0000000140FEA4A0(void*);   // 0x0000000140FEA4A0
void* sub_0000000140FEA560(void*);   // 0x0000000140FEA560

// 0x0000000140FE4E40
void sub_0000000140FE4E40(void* pArg1, void* pArg2)
{
    void* pLocal1;
    for (; sub_0000000140FE9970(pArg1, pArg2) && (pLocal1 = sub_0000000140FEA560(pArg2), sub_0000000140FE9970(pArg1, pLocal1)); sub_0000000140FEA4A0(pArg1))
    {
        void* pLocal2 = sub_0000000140FEA0A0(pArg2);
        void* pLocal3 = sub_0000000140FEA0A0(pArg1);
        sub_0000000140FE52B0(pLocal3, pLocal2);
    }
}
