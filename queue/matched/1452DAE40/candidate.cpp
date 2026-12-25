// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DAE40;
struct Object_1452DAE40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140875C20();   // 0x0000000140875C20

// 0x00000001452DAE40
void* sub_00000001452DAE40(Object_1452DAE40* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = sub_0000000140875C20();
    pArg1->n04 = 0;
    pArg1->n08 = nArg2;
    void* pLocal1 = &pArg1->n10;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->p38 = pArg4;
    pArg1->p40 = nullptr;
    pArg1->n50 = 0;
    InlineString16(&pArg1->n58);
    pArg1->n80 = 0;
    return pArg1;
}
