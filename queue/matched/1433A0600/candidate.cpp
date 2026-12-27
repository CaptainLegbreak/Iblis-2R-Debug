// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0600;
struct Object_1433A0600
{
    Object_1433A0600* p00;                  // 0x00
};

// 0x00000001433A0600
bool sub_00000001433A0600(Object_1433A0600* pEntry)
{
    return pEntry->p00 == pEntry;
}
