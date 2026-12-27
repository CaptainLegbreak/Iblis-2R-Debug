// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D3D12_COMMAND_QUEUE_DESC;
struct pmCmdQueueDesc;
struct pmCmdQueueDesc
{
    char _unk0x00[0x4];
    int priority;                           // 0x04
};
struct D3D12_COMMAND_QUEUE_DESC
{
    char _unk0x00[0x4];
    int Priority;                           // 0x04
};

// 0x00000001433A9790
void sub_00000001433A9790(void* pArg1, D3D12_COMMAND_QUEUE_DESC* d3dDesc, pmCmdQueueDesc* desc)
{
    d3dDesc->Priority = desc->priority == 1 ? 100 : 0;
}
