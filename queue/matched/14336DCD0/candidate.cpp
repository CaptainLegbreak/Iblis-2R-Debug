// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct DescriptorTable; }
namespace pm_dx12 {
struct DescriptorTable
{
    char _unk0x00[0x50];
    void** managedObjects;                  // 0x50
};
}

void sub_00000001433757E0(void*);   // 0x00000001433757E0

// 0x000000014336DCD0
void sub_000000014336DCD0(pm_dx12::DescriptorTable* table, int entryIndex, void* obj)
{
    if (0)
        sub_00000001433757E0(&obj);
    table->managedObjects[(unsigned long long)(unsigned int)entryIndex] = nullptr;
}
