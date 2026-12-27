// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace tact { struct ContainerLRUEntry; }
namespace tact { struct ContainerLRUEntry; }
namespace tact { struct ContainerLRUEntry; }
namespace tact {
struct ContainerLRUEntry
{
    unsigned int size;                      // 0x00
    unsigned int key;                       // 0x04
};
}

// 0x00000001436536A0
bool sub_00000001436536A0(tact::ContainerLRUEntry* pArg1, tact::ContainerLRUEntry* entry)
{
    return pArg1->size < entry->size || pArg1->size == entry->size && pArg1->key < entry->key;
}
