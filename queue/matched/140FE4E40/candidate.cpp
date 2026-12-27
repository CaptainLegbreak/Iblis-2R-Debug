// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140FE52B0(void*, void*);   // 0x0000000140FE52B0
bool sub_0000000140FE9970(void*, void*);   // 0x0000000140FE9970
void* sub_0000000140FEA0A0(void*);   // 0x0000000140FEA0A0
void* sub_0000000140FEA4A0(void*);   // 0x0000000140FEA4A0
void* sub_0000000140FEA560(void*);   // 0x0000000140FEA560

// 0x0000000140FE4E40
void sub_0000000140FE4E40(void* first, void* last)
{
    void* pLocal1;
    for (; sub_0000000140FE9970(first, last) && (pLocal1 = sub_0000000140FEA560(last), sub_0000000140FE9970(first, pLocal1)); sub_0000000140FEA4A0(first))
    {
        void* pLocal2 = sub_0000000140FEA0A0(last);
        void* pLocal3 = sub_0000000140FEA0A0(first);
        sub_0000000140FE52B0(pLocal3, pLocal2);
    }
}
