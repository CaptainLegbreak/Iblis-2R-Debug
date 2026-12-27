// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143374920(void*, void*, int, int, int, void*);   // 0x0000000143374920
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx12 { namespace Device { void SetBufferViews(void* pArg1, void* table, int rangeIndex, int descIndex, int count, void* bufferViews); } }

// 0x0000000143362260
void pm_dx12::Device::SetBufferViews(void* pArg1, void* table, int rangeIndex, int descIndex, int count, void* bufferViews)
{
    sub_0000000143374920(pArg1, table, rangeIndex, descIndex, count, bufferViews);
}
