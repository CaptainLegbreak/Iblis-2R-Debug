// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333FDD0;
namespace pm_dx11 { struct CmdListImpl; }
struct Object_14333FDD0
{
    char _unk0x00[0x10];
};
namespace pm_dx11 {
struct CmdListImpl
{
    char _unk0x00[0xA8];
    Object_14333FDD0 m_fb;                  // 0xA8
};
}

// 0x000000014333FDD0
void sub_000000014333FDD0(pm_dx11::CmdListImpl* pArg1, Object_14333FDD0* desc)
{
    *desc = pArg1->m_fb;
}
