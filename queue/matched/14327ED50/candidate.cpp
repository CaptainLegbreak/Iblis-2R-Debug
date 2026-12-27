// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014327FF40(void*, void*);   // 0x000000014327FF40

namespace pmDevice { void* CreateTilePipeline(void* pArg1, void* pArg2, void* desc, void* outPipeline); }

// 0x000000014327ED50
void* pmDevice::CreateTilePipeline(void* pArg1, void* pArg2, void* desc, void* outPipeline)
{
    if (0)
        sub_000000014327FF40(desc, &outPipeline);
    sub_000000014101D360(pArg2, 1);
    return pArg2;
}
