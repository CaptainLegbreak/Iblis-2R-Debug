// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmResourceBarrier;
struct pmResourceBarrier
{
    void* resource;                         // 0x00
    void* resourceAfter;                    // 0x08
    unsigned char type;                     // 0x10
    unsigned char oldState;                 // 0x11
    unsigned char newState;                 // 0x12
    char _unk0x13;
    int subresource;                        // 0x14
};

// 0x000000014339F480
void* sub_000000014339F480(pmResourceBarrier* pArg1, void* before, void* after)
{
    pmResourceBarrier tLocal1;
    tLocal1.resource = before;
    tLocal1.resourceAfter = after;
    tLocal1.type = 11;
    tLocal1.oldState = 128;
    tLocal1.newState = 128;
    tLocal1.subresource = -1;
    *pArg1 = tLocal1;
    return pArg1;
}
