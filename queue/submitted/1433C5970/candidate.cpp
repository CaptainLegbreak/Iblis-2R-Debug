// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433AC0D0(void*, int, int, void*, void*, void*, void*);   // 0x00000001433AC0D0
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx12 { namespace BundleCmdList { void SetVertexBuffers(void* pArg1, int index, int count, void* vbfs, void* buffers, void* offsets, void* sizes); } }

// 0x00000001433C5970
void pm_dx12::BundleCmdList::SetVertexBuffers(void* pArg1, int index, int count, void* vbfs, void* buffers, void* offsets, void* sizes)
{
    sub_00000001433AC0D0(pArg1, index, count, vbfs, buffers, offsets, sizes);
}
