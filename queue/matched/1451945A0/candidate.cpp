// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451945A0;
struct Object_1451945A0_1;
struct Object_1451945A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    short n34;                              // 0x34
};
struct Object_1451945A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    short n34;                              // 0x34
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001451945A0
void* sub_00000001451945A0(Object_1451945A0* pArg1, Object_1451945A0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    String_000000014005D040(&pArg1->n08, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    return pArg1;
}
