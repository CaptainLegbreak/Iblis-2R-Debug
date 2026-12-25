// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143416890;
struct Object_143416890
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x0000000143416890
int sub_0000000143416890(Object_143416890* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_0000000145341F50(nArg2, pArg1->n00) & pArg1->n04;
    int nLocal2 = pArg1->n08;
    return nLocal1 >> nLocal2;
}
