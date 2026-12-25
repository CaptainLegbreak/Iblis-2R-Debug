// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141126D50;
struct Object_141126D50
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001410E11B0(void*, void*, void*, int, int);   // 0x00000001410E11B0

// 0x0000000141126D50
bool sub_0000000141126D50(Object_141126D50* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    return sub_00000001410E11B0(&pArg1->n00, pArg2, &nArg3, nArg4, 5);
}
