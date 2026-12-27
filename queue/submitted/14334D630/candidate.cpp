// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334D630;
struct Object_14334D630
{
    char _unk0x00[0x8];
    long long m_size;                       // 0x08
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850

namespace pmAggregateAllocator { void* _Reserve(Object_14334D630* pArg1, long long n, void* align); }

// 0x000000014334D630
void* pmAggregateAllocator::_Reserve(Object_14334D630* pArg1, long long n, void* align)
{
    long long offset = (long long)sub_0000000140343850((void*)pArg1->m_size, align);
    pArg1->m_size = offset + n;
    return (void*)offset;
}
