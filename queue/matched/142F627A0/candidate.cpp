// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142F627A0;
struct Object_142F627A0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0

// 0x0000000142F627A0
bool sub_0000000142F627A0(Object_142F627A0* pArg1)
{
    return Byte(sub_000000014110F7A0(&pArg1->nC8)) > Byte(1);
}
