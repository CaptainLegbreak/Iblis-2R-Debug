// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B39F70;
struct Object_140B39F70
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};

void* sub_0000000140B39EC0(unsigned char, void*, int);   // 0x0000000140B39EC0

// 0x0000000140B39F70
void* sub_0000000140B39F70(unsigned char nArg1, Object_140B39F70* pArg2)
{
    return sub_0000000140B39EC0(nArg1, pArg2->p1C8, pArg2->n1F8);
}
