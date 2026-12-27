// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx11 { struct QueryPool; }
namespace pm_dx11 {
struct QueryPool
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char type;                     // 0x10
};
}

extern char g_00000001481A17D0[];   // 0x00000001481A17D0
void* sub_00000001432E7550(void*);   // 0x00000001432E7550

// 0x0000000143320FB0
void* sub_0000000143320FB0(pm_dx11::QueryPool* pArg1)
{
    sub_00000001432E7550(pArg1);
    pArg1->p00 = g_00000001481A17D0;
    pArg1->type = 4;
    return pArg1;
}
