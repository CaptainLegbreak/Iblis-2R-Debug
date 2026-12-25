// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_0000000142DA0390(void*, void*);   // 0x0000000142DA0390

// 0x0000000142B83360
void sub_0000000142B83360(void* pArg1, void** pArg2)
{
    if (*pArg2)
    {
        void* pLocal1 = sub_00000001413AF190();
        void* pLocal2 = *pArg2;
        sub_0000000142DA0390(pLocal1, pLocal2);
        *pArg2 = nullptr;
    }
}
