// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D156E0;
struct Object_143E153D0;
struct Object_143D156E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x10F];
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x2F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    unsigned char n190;                     // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x7];
    unsigned char n1A0;                     // 0x1A0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_0000000143E153D0(Object_143E153D0*, void*, void*);   // 0x0000000143E153D0

// 0x0000000143D156E0
void* sub_0000000143D156E0(Object_143D156E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = 2;
    sub_00000001404EDCB0(&pArg1->n08);
    sub_00000001404EDCB0(&pArg1->n10);
    Object_143E153D0* pLocal1 = (Object_143E153D0*)(&pArg1->n18);
    sub_0000000143E153D0(pLocal1, pArg2, pArg3);
    pArg1->p128 = pArg4;
    InlineString16(&pArg1->n130);
    InlineString16(&pArg1->n160);
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    sub_00000001404EDCB0(&pArg1->n198);
    sub_00000001404EDCB0(&pArg1->n1A0);
    return pArg1;
}
