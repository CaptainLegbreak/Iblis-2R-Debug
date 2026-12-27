// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432DE840;
struct Object_1432DE840
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

void sub_00000001432E6730(void*);   // 0x00000001432E6730

namespace pm_dx11 { namespace Device { void* CalcSizes(void* pArg1, Object_1432DE840* pArg2, void* inputs); } }

// 0x00000001432DE840
void* pm_dx11::Device::CalcSizes(void* pArg1, Object_1432DE840* pArg2, void* inputs)
{
    if (false)
    {
        sub_00000001432E6730(inputs);
    }
    pArg2->n00 = 0;
    pArg2->n04 = 0;
    pArg2->n08 = 0;
    return pArg2;
}
