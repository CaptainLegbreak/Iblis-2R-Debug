// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67A50;
struct Object_140F67A50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
};

float sub_0000000140386330(void*);   // 0x0000000140386330
float sub_0000000140F67700(void*);   // 0x0000000140F67700

// 0x0000000140F67A50
float sub_0000000140F67A50(Object_140F67A50* pArg1)
{
    sub_0000000140F67700(&pArg1->n120);
    return sub_0000000140386330(&pArg1->n08);
}
