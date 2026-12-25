// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145167E40;
struct Object_145167E40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    short n34;                              // 0x34
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000145167E40
void* sub_0000000145167E40(Object_145167E40* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    return pArg1;
}
