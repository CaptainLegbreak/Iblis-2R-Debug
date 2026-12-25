// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA5500;
struct Object_143FA5500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char* p08;                     // 0x08
};

bool sub_0000000140A465C0(unsigned char, short, unsigned char);   // 0x0000000140A465C0

// 0x0000000143FA5500
bool sub_0000000143FA5500(Object_143FA5500* pArg1, unsigned short nArg2)
{
    return sub_0000000140A465C0(pArg1->n00, nArg2, *pArg1->p08);
}
