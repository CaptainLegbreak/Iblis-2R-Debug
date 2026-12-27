// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct DescriptorTable; }
namespace pm_dx11 {
struct DescriptorTable
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* entries;                          // 0x10
    int entryCount;                         // 0x18
    char _unk0x1C[0x4];
    void* ranges;                           // 0x20
    int rangeCount;                         // 0x28
};
}

extern char g_00000001481A17A0[];   // 0x00000001481A17A0
namespace pmDescriptorTable { 
void pmDescriptorTable(void*);   // 0x00000001432E7470
}

// 0x0000000143320C70
void* sub_0000000143320C70(pm_dx11::DescriptorTable* pArg1)
{
    pmDescriptorTable::pmDescriptorTable(pArg1);
    pArg1->p00 = g_00000001481A17A0;
    pArg1->entries = 0;
    pArg1->entryCount = 0;
    pArg1->ranges = 0;
    pArg1->rangeCount = 0;
    return pArg1;
}
