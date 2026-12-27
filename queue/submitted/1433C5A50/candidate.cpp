// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433C5EC0(void*, void*, void*, void*, void*, void*);   // 0x00000001433C5EC0

namespace pm_dx12 { namespace BundleCmdList { void* GeneratePatch(void* pArg1, void* pArg2, int commandHandle, int patchContent, void* patchBuffer, void* patchBufferCapacity, void* outRangeCount, void* outPatchSize); } }

// 0x00000001433C5A50
void* pm_dx12::BundleCmdList::GeneratePatch(void* pArg1, void* pArg2, int commandHandle, int patchContent, void* patchBuffer, void* patchBufferCapacity, void* outRangeCount, void* outPatchSize)
{
    if (0)
        sub_00000001433C5EC0(&commandHandle, &patchContent, &patchBuffer, &patchBufferCapacity, &outRangeCount, &outPatchSize);
    void* pLocal1;
    Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
    LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::BundleCmdList::GeneratePatch", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Unsupported API");
    return pArg2;
}
