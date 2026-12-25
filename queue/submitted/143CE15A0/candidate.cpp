// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143CE15A0;
struct Object_143CE15A0_1;
struct Object_143CE15A0_2;
struct Object_143CE15A0_2
{
    bool b00;                               // 0x00
    char _unk0x01[0x1];
};
struct Object_143CE15A0_1
{
    bool b00;                               // 0x00
    char _unk0x01[0x1];
};
struct Object_143CE15A0
{
    char _unk0x00[0x228];
    Object_143CE15A0_1 at228[1];            // 0x228
    char _unk0x22A[0x4];
    Object_143CE15A0_2 at22E[1];            // 0x22E
};

// 0x0000000143CE15A0
bool sub_0000000143CE15A0(Object_143CE15A0* pArg1, unsigned char nArg2, int nArg3)
{
    switch (Byte(nArg2))
    {
    case Byte(2):
        return pArg1->at228[(unsigned long long)(unsigned int)nArg3].b00;
    case Byte(3):
        return pArg1->at22E[(unsigned long long)(unsigned int)nArg3].b00;
    }
    return false;
}
