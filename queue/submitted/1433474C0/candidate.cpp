// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433474C0;
struct Object_1433474C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_000000014330AC50(void*, int);   // 0x000000014330AC50

namespace pm_dx11 { namespace CmdListImpl { void SetRenderPipeline(void* pArg1, void* pipeline); } }

// 0x00000001433474C0
void pm_dx11::CmdListImpl::SetRenderPipeline(void* pArg1, void* pipeline)
{
    Object_1433474C0* cmd = (Object_1433474C0*)sub_000000014330AC50(pArg1, 15);
    cmd->p10 = pipeline;
}
