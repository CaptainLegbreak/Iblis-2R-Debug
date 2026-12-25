// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CEBB0;
struct Object_1441CEBB0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

// 0x00000001441CEBB0
void sub_00000001441CEBB0(Object_1441CEBB0* pArg1, unsigned short nArg2)
{
    pArg1->n1C = nArg2;
    pArg1->n20 = pArg1->n18;
}
