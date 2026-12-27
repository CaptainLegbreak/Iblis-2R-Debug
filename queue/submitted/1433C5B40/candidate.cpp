// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void sub_00000001433C5EF0(void*, void*);   // 0x00000001433C5EF0

namespace pm_dx12 { namespace BundleCmdList { void* AliasCommandBuffer(void* pArg1, void* pArg2, unsigned char initialState, void* outBuffer); } }

// 0x00000001433C5B40
void* pm_dx12::BundleCmdList::AliasCommandBuffer(void* pArg1, void* pArg2, unsigned char initialState, void* outBuffer)
{
    if (0)
        sub_00000001433C5EF0(&initialState, &outBuffer);
    void* pLocal1;
    Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
    pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::BundleCmdList::AliasCommandBuffer", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Unsupported API");
    return pArg2;
}
