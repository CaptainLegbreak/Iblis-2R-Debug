// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142D18410;
struct Object_142D18410
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470

// 0x0000000142D18410
bool sub_0000000142D18410(void* pArg1, Object_142D18410* pArg2)
{
    return Byte(sub_0000000142D3C470(&pArg2->nB8)) == Byte(0);
}
