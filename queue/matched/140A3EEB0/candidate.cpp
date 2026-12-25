// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A3EEB0;
struct Object_140A3EEB0
{
    char _unk0x00[0x9];
    bool b09;                               // 0x09
};

int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0

// 0x0000000140A3EEB0
bool sub_0000000140A3EEB0(Object_140A3EEB0* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    if (pArg1->b09 < DataTablesGetNumItemUICategories(nArg2))
        bLocal1 = pArg1->b09;
    return bLocal1;
}
