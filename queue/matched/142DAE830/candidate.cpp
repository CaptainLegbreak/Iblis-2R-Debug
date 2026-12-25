// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000142DD4840(void*, void*);   // 0x0000000142DD4840

// 0x0000000142DAE830
void* sub_0000000142DAE830(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001414C4270((void*)16, sub_00000001414CD030(), pArg1);
    return pLocal1 ? sub_0000000142DD4840(pLocal1, pArg2) : nullptr;
}
