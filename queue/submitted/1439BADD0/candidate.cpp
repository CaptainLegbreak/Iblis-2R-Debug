// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571D30;
struct Object_1439BADD0;
struct Object_1439BADD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7B0D7];
    unsigned char n7B0D8;                   // 0x7B0D8
    char _unk0x7B0D9[0x2EF7];
    void* p7DFD0;                           // 0x7DFD0
    unsigned char n7DFD8;                   // 0x7DFD8
    char _unk0x7DFD9[0x3];
    int n7DFDC;                             // 0x7DFDC
    int n7DFE0;                             // 0x7DFE0
    char _unk0x7DFE4[0x4];
    unsigned char n7DFE8;                   // 0x7DFE8
    char _unk0x7DFE9[0x11F];
    float f7E108;                           // 0x7E108
    float f7E10C;                           // 0x7E10C
    unsigned char n7E110;                   // 0x7E110
    char _unk0x7E111[0x7];
    unsigned char n7E118;                   // 0x7E118
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000140571D30(Object_140571D30*);   // 0x0000000140571D30
void* sub_00000001405D8930(void*);   // 0x00000001405D8930
void* sub_00000001439BE6D0(void*);   // 0x00000001439BE6D0

// 0x00000001439BADD0
void* sub_00000001439BADD0(Object_1439BADD0* pArg1, void* pArg2)
{
    sub_00000001439BE6D0(&pArg1->n00);
    sub_00000001405D8930(&pArg1->n7B0D8);
    pArg1->p7DFD0 = pArg2;
    pArg1->n7DFD8 = 0;
    pArg1->n7DFDC = 2;
    pArg1->n7DFE0 = 0;
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n7DFE8));
    pArg1->f7E108 = 0.0f;
    pArg1->f7E10C = 0.0f;
    pArg1->n7E110 = 1;
    sub_000000014033A4F0(&pArg1->n7E118);
    return pArg1;
}
