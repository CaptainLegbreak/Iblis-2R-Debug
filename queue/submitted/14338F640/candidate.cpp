// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct ShaderRegisterRange; }
namespace pm_dx12 {
struct ShaderRegisterRange
{
    int firstRegister;                      // 0x00
    int numRegisters;                       // 0x04
};
}

int sub_0000000143353A90(void*, void*);   // 0x0000000143353A90
int sub_0000000143353AC0(void*, void*);   // 0x0000000143353AC0

// 0x000000014338F640
void* ComputeRegisterRange(unsigned int maskSize, void** mask)
{
    pm_dx12::ShaderRegisterRange range = {};
    for (unsigned int nLocal2 = 0; nLocal2 < maskSize; ++nLocal2)
    {
        unsigned int nLocal3 = nLocal2;
        int nLocal4;
        if (sub_0000000143353A90(&nLocal4, mask[(unsigned long long)nLocal3]))
        {
            range.firstRegister = (nLocal3 << 6) + nLocal4;
            break;
        }
    }
    for (unsigned int nLocal5 = maskSize; nLocal5 > 0; --nLocal5)
    {
        unsigned int nLocal6 = nLocal5 - 1;
        int nLocal7;
        if (sub_0000000143353AC0(&nLocal7, mask[(unsigned long long)nLocal6]))
        {
            range.numRegisters = (nLocal6 << 6) + nLocal7 - range.firstRegister + 1;
            break;
        }
    }
    return (void*)*(long long*)&range;
}
