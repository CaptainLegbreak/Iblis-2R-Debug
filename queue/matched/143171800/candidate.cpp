// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143171800;
struct Object_143171800
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

bool sub_00000001431792D0(unsigned char, unsigned char);   // 0x00000001431792D0

// 0x0000000143171800
bool sub_0000000143171800(Object_143171800* pArg1, unsigned char nArg2)
{
    return Byte(sub_00000001431792D0(pArg1->n68, nArg2)) == Byte(nArg2);
}
