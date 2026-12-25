// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1431DAAC0;
struct Object_1431DAAC0
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};

bool sub_00000001431DCA30(unsigned char, unsigned char);   // 0x00000001431DCA30

// 0x00000001431DAAC0
bool sub_00000001431DAAC0(Object_1431DAAC0* pArg1, unsigned char nArg2)
{
    return Byte(sub_00000001431DCA30(pArg1->n200, nArg2)) == Byte(nArg2);
}
