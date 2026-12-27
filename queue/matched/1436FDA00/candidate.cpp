// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace GetAtIndex { struct ProcData; }
namespace GetAtIndex {
struct ProcData
{
    void* monitor;                          // 0x00
    long long n;                            // 0x08
    long long target;                       // 0x10
};
}

// 0x00000001436FDA00
int sub_00000001436FDA00(void* pArg1, void* hMonitor, void* pArg3, void* pArg4, GetAtIndex::ProcData* dwData)
{
    GetAtIndex::ProcData* data = dwData;
    if (data->n == data->target)
    {
        data->monitor = hMonitor;
        return 0;
    }
    ++data->n;
    return 1;
}
