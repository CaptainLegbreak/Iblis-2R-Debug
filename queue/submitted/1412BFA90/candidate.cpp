// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141064CA0;
struct Object_1412BFA90;
struct Object_1412BFA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x287];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x287];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x287];
    unsigned char n798;                     // 0x798
    char _unk0x799[0x287];
    int nA20;                               // 0xA20
    int nA24;                               // 0xA24
    unsigned char nA28;                     // 0xA28
    char _unk0xA29[0xF];
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    float fA44;                             // 0xA44
    unsigned char nA48;                     // 0xA48
};

void* sub_0000000140535610(void*);   // 0x0000000140535610
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void* sub_00000001412BFD40(void*);   // 0x00000001412BFD40

// 0x00000001412BFA90
void* sub_00000001412BFA90(Object_1412BFA90* pArg1)
{
    sub_00000001412BFD40(&pArg1->n00);
    sub_00000001412BFD40(&pArg1->n288);
    sub_00000001412BFD40(&pArg1->n510);
    sub_00000001412BFD40(&pArg1->n798);
    pArg1->nA20 = 0;
    pArg1->nA24 = -1;
    sub_0000000141064CA0((Object_141064CA0*)(&pArg1->nA28));
    pArg1->nA38 = 0;
    pArg1->nA3C = -1;
    pArg1->nA40 = -1;
    pArg1->fA44 = 0.0f;
    sub_0000000140535610(&pArg1->nA48);
    return pArg1;
}
