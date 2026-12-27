// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C790;
struct Object_14332C790_1;
struct Object_14332C790_1
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_14332C790
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

namespace pm_dx11 { void CopyDescriptor(Object_14332C790* dst, Object_14332C790_1* pArg2); }

// 0x000000014332C790
void pm_dx11::CopyDescriptor(Object_14332C790* dst, Object_14332C790_1* pArg2)
{
    dst->p00 = pArg2->p00;
    dst->n08 = pArg2->n08 >> 4;
    dst->n0C = pArg2->n0C >> 4;
}
