// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AED730;
struct Object_140AED730
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

int sub_00000001409DA600(unsigned char, void*, unsigned char, int, int);   // 0x00000001409DA600

// 0x0000000140AED730
int sub_0000000140AED730(Object_140AED730* pArg1, unsigned char nArg2, int nArg3)
{
    return sub_00000001409DA600(nArg2, pArg1->p18, (unsigned char)nArg3, pArg1->n48, pArg1->n4C);
}
