// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DAA60;
struct Object_1452DAA60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

extern char g_00000001493C4F98[];   // 0x00000001493C4F98
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001452DA8E0(void*);   // 0x00000001452DA8E0

// 0x00000001452DAA60
void* sub_00000001452DAA60(Object_1452DAA60* pArg1)
{
    sub_00000001452DA8E0(pArg1);
    pArg1->p00 = g_00000001493C4F98;
    InlineString16(&pArg1->n08);
    InlineString16(&pArg1->n30);
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    return pArg1;
}
