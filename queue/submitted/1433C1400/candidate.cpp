// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C1400;
struct pmBufferDesc;
struct pmBufferDesc
{
    char _unk0x00[0xC];
    int size;                               // 0x0C
};
struct Object_1433C1400
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

int bcAlignUp(int, int);   // 0x00000001410173A0

namespace pm_dx12 { namespace Device { void* CalcSizeAlign(void* pArg1, Object_1433C1400* pArg2, pmBufferDesc* desc); } }

// 0x00000001433C1400
void* pm_dx12::Device::CalcSizeAlign(void* pArg1, Object_1433C1400* pArg2, pmBufferDesc* desc)
{
    pArg2->p00 = (void*)(unsigned long long)(unsigned int)bcAlignUp(desc->size, 0x10000);
    pArg2->n08 = 0x10000;
    return pArg2;
}
