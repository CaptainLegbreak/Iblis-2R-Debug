// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142F0EF10(void*, void*);   // 0x0000000142F0EF10
void* sub_0000000142F0F110(void*);   // 0x0000000142F0F110
void* sub_0000000142F0F220(void*);   // 0x0000000142F0F220

// 0x0000000142F0ABB0
bool sub_0000000142F0ABB0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; sub_0000000142F0F220(&nArg3), ++pArg1)
    {
        void* pLocal1 = *pArg1;
        sub_0000000142F0EF10(sub_0000000142F0F110(&nArg3), pLocal1);
    }
    return *(bool*)&nArg3;
}
