// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142ED44F0(void*);   // 0x0000000142ED44F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EEDEB0(void*, void*);   // 0x0000000142EEDEB0
void* sub_0000000142EEE260(void*, void*);   // 0x0000000142EEE260
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE8BE0
void* sub_0000000142EE8BE0(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000142ED44F0(pArg2);
    void* pLocal3 = sub_0000000142EEC1B0(pLocal1, pLocal2);
    void* pLocal4 = sub_0000000142EEDEB0(pLocal3, pArg2);
    return sub_0000000142EEE260(pLocal4, pArg2);
}
