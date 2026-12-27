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

// 0x000000014339F940
void* sub_000000014339F940(pmResourceBarrier* pArg1, void* texture, unsigned char oldState_, unsigned char newState_, int subresource_)
{
    pmResourceBarrier tLocal1;
    tLocal1.resource = texture;
    tLocal1.resourceAfter = nullptr;
    tLocal1.type = 6;
    tLocal1.oldState = oldState_;
    tLocal1.newState = newState_;
    tLocal1.subresource = subresource_;
    *pArg1 = tLocal1;
    return pArg1;
}
