// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bcString { void* Allocator(long long* pArg1); }

// 0x0000000143532A80
void* bcString::Allocator(long long* pArg1)
{
    return (void*)(*pArg1 & 0xFFFFFFFFFFFFFFFE);
}
