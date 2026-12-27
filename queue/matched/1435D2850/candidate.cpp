// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct OsMemoryTrackingStats;
struct OsMemoryTrackingStats
{
    void* totalAllocs;                      // 0x00
    void* totalReallocs;                    // 0x08
    void* totalFrees;                       // 0x10
    void* currentAllocs;                    // 0x18
    void* currentAllocatedBytes;            // 0x20
    void* currentRequiredBytes;             // 0x28
    void* currentRequestedBytes;            // 0x30
};

// 0x00000001435D2850
void* sub_00000001435D2850(OsMemoryTrackingStats* pArg1)
{
    pArg1->totalAllocs = nullptr;
    pArg1->totalReallocs = nullptr;
    pArg1->totalFrees = nullptr;
    pArg1->currentAllocs = nullptr;
    pArg1->currentAllocatedBytes = nullptr;
    pArg1->currentRequiredBytes = nullptr;
    pArg1->currentRequestedBytes = nullptr;
    return pArg1;
}
