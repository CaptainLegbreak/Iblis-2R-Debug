// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142EF8430;
struct Object_142EF8430
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x0000000142EF8430
int sub_0000000142EF8430(Object_142EF8430* pArg1)
{
    int nLocal1 = 0;
    switch (Byte(pArg1->n08))
    {
    case Byte(1):
        nLocal1 = 16;
        break;
    case Byte(2):
        nLocal1 = 176;
    }
    return nLocal1;
}
