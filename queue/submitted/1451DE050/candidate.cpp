// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DE050;
struct Object_1451DE050
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};

extern char g_000000014939C5C8[];   // 0x000000014939C5C8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001451DDF70(void*);   // 0x00000001451DDF70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451E11F0(void*);   // 0x00000001451E11F0

// 0x00000001451DE050
void* sub_00000001451DE050(Object_1451DE050* pArg1)
{
    sub_00000001451E11F0(pArg1);
    sub_00000001451DDF70(&pArg1->n08);
    pArg1->p00 = g_000000014939C5C8;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    InlineString16(&pArg1->n20);
    InlineString16(&pArg1->n48);
    InlineString16(&pArg1->n70);
    return pArg1;
}
