// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C3BC0;
struct Object_1432C3BC0_1;
struct Object_1432C3BC0_1
{
    char _unk0x00[0x2A0];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
};
struct Object_1432C3BC0
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};

namespace pm_win32 { namespace Instance { void OverrideCaps(Object_1432C3BC0_1* pArg1, Object_1432C3BC0* pArg2); } }

// 0x00000001432C3BC0
void pm_win32::Instance::OverrideCaps(Object_1432C3BC0_1* pArg1, Object_1432C3BC0* pArg2)
{
    pArg2->nA8 = pArg1->n2A0;
    pArg2->nAC = pArg1->n2A4;
}
