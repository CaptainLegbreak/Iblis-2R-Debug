// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF7430;
struct Object_143EF7430_1;
struct Object_143EF7430_2;
struct Object_143EF7430_2
{
    char _unk0x00[0x10];
};
struct Object_143EF7430_1
{
    char _unk0x00[0x18];
};
struct Object_143EF7430
{
    char _unk0x00[0xBD];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    Object_143EF7430_1 tC0;                 // 0xC0
    Object_143EF7430_2 tD8;                 // 0xD8
};

// 0x0000000143EF7430
void sub_0000000143EF7430(Object_143EF7430* pArg1, unsigned char nArg2, Object_143EF7430_1* pArg3, Object_143EF7430_2* pArg4)
{
    pArg1->nBD = nArg2;
    pArg1->tC0 = *pArg3;
    pArg1->tD8 = *pArg4;
}
