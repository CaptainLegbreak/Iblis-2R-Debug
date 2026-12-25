// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D0B160;
struct Object_143D3FAA0;
struct Object_143D3FAA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x5F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x3B];
    unsigned char n104;                     // 0x104
    char _unk0x105[0xF];
    unsigned char n114;                     // 0x114
    char _unk0x115[0x7];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                     // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                     // 0x12C
};

void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_0000000140D0B160(Object_140D0B160*);   // 0x0000000140D0B160
void* sub_0000000143D3E430(void*);   // 0x0000000143D3E430

// 0x0000000143D3FAA0
void* sub_0000000143D3FAA0(Object_143D3FAA0* pArg1)
{
    sub_0000000140D0B160((Object_140D0B160*)(&pArg1->n08));
    sub_0000000140D0B160((Object_140D0B160*)(&pArg1->n68));
    sub_0000000143D3E430(&pArg1->nC8);
    sub_0000000140444460(&pArg1->n104);
    sub_0000000140444460(&pArg1->n114);
    sub_0000000140444460(&pArg1->n11C);
    sub_0000000140444460(&pArg1->n124);
    sub_0000000140444460(&pArg1->n12C);
    return pArg1;
}
