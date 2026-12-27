// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143527040(void*, void*);   // 0x0000000143527040
// iblis: differs this caller does not show the class behind the pointer

namespace BigStack { void* MakeDistinct(void* pArg1, void* orig, int required); }

// 0x0000000143527600
void* BigStack::MakeDistinct(void* pArg1, void* orig, int required)
{
    void* pLocal1 = required != 0 ? sub_0000000143527040(pArg1, nullptr) : orig;
    return pLocal1;
}
