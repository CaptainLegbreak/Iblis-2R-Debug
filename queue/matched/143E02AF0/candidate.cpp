// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E02AF0;
struct Object_143E02AF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x38];
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x6];
    unsigned char nA0;                      // 0xA0
};

extern char g_00000001488AEAE8[];   // 0x00000001488AEAE8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E02AF0
void* sub_0000000143E02AF0(Object_143E02AF0* pArg1, unsigned char nArg2)
{
    sub_0000000140F81210(pArg1, 17);
    pArg1->p00 = g_00000001488AEAE8;
    InlineString16(&pArg1->n38);
    InlineString16(&pArg1->n60);
    pArg1->n99 = nArg2;
    InlineString16(&pArg1->nA0);
    return pArg1;
}
