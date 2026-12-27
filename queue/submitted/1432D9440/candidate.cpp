// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DXGI_QUERY_VIDEO_MEMORY_INFO;
struct pmMemorySegment;
struct pmMemorySegment
{
    long long total;                        // 0x00
    long long budget;                       // 0x08
    void* used;                             // 0x10
};
struct DXGI_QUERY_VIDEO_MEMORY_INFO
{
    long long Budget;                       // 0x00
    void* CurrentUsage;                     // 0x08
};

// 0x00000001432D9440
void sub_00000001432D9440(void* pArg1, pmMemorySegment* segment, DXGI_QUERY_VIDEO_MEMORY_INFO* pArg3)
{
    if (pArg3->Budget != 0)
    {
        segment->budget = pArg3->Budget;
        segment->used = pArg3->CurrentUsage;
        return;
    }
    segment->budget = (unsigned long long)(segment->total * 9) / 10;
}
