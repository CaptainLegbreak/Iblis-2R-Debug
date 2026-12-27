// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct DispatchCommand; }
struct Object_143306D30_1;
struct Object_143306D30_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x4F];
    int nB0;                                // 0xB0
};
namespace pm_dx11 {
struct DispatchCommand
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
}

void* sub_0000000143305FC0(void*);   // 0x0000000143305FC0

// 0x0000000143306D30
void* sub_0000000143306D30(Object_143306D30_1* pArg1, int op)
{
    pm_dx11::DispatchCommand* cmd = (pm_dx11::DispatchCommand*)sub_0000000143305FC0(&pArg1->n60);
    cmd->n00 = op;
    cmd->n04 = 32;
    int nLocal2 = pArg1->nB0 + 1;
    pArg1->nB0 = nLocal2;
    cmd->n08 = nLocal2;
    cmd->n0C = 0;
    return cmd;
}
