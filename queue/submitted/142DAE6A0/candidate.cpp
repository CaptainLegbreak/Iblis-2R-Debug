// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000142DDD920(void*);   // 0x0000000142DDD920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DAE6A0
void* sub_0000000142DAE6A0(void* pArg1)
{
    void* pLocal1 = sub_00000001414C4270((void*)512, sub_00000001414CD030(), pArg1);
    return pLocal1 ? sub_0000000142DDD920(pLocal1) : nullptr;
}
