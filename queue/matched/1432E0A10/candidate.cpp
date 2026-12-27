// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001432E63F0(void*, void*);   // 0x00000001432E63F0

namespace pm_dx11 { namespace CmdListImpl { void DrawMeshIndirect(void* pArg1, void* buffer, int offset); } }

// 0x00000001432E0A10
void pm_dx11::CmdListImpl::DrawMeshIndirect(void* pArg1, void* buffer, int offset)
{
    if (0 != 0)
        sub_00000001432E63F0(&buffer, &offset);
}
