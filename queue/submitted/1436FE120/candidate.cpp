// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Index { struct ProcData; }
namespace Index {
struct ProcData
{
    void* handle;                           // 0x00
    long long index;                        // 0x08
};
}

// 0x00000001436FE120
int sub_00000001436FE120(void* pArg1, void* hMonitor, void* pArg3, void* pArg4, Index::ProcData* dwData)
{
    Index::ProcData* data = dwData;
    if (hMonitor == data->handle)
        return 0;
    ++data->index;
    return 1;
}
