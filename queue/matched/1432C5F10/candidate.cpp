// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace LibAlloc {
void* AllocateHandle(void*, void*, void*, void*);   // 0x00000001432C5120
// iblis: differs the types here are placeholders, and the code is the same
}

namespace LibAlloc { void* Allocate(void* pArg1, void* reqSize, void* alignment, void* debugLabel); }

// 0x00000001432C5F10
void* LibAlloc::Allocate(void* pArg1, void* reqSize, void* alignment, void* debugLabel)
{
    return *(void**)LibAlloc::AllocateHandle(pArg1, reqSize, alignment, debugLabel);
}
