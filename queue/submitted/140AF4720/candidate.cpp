// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140AF4720;
struct Object_140AF4720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int UnitIsInTown(void*);   // 0x0000000140391EC0

// 0x0000000140AF4720
bool sub_0000000140AF4720(Object_140AF4720* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (Byte(pArg1->n08) == Byte(2))
        bLocal1 = !pArg2 || UnitIsInTown(pArg2);
    return bLocal1;
}
