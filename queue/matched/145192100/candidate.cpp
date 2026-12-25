// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145192100;
struct Object_145192100
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000145190CE0(void*, void*);   // 0x0000000145190CE0
void* sub_00000001452F6140(void*);   // 0x00000001452F6140
bool sub_00000001452F6210(void*, void*, int);   // 0x00000001452F6210
bool sub_00000001452F62A0(void*, unsigned char);   // 0x00000001452F62A0

// 0x0000000145192100
void* sub_0000000145192100(Object_145192100* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_145192100* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000145190CE0(pLocal2, pArg3);
    sub_00000001452F6140(&pArg1->n50);
    if (nArg4)
    {
        void* pLocal3 = &pArg1->n50;
        sub_00000001452F6210(pLocal3, sub_000000014033DC20(&pArg1->n00), 0);
        void* pLocal4 = &pArg1->n50;
        sub_00000001452F62A0(pLocal4, 0);
    }
    return pArg1;
}
