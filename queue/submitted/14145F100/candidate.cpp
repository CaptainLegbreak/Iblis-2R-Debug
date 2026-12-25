// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145F100;
struct Object_14145F100_1;
struct Object_14145F100_2;
struct Object_14145F100_1
{
    char _unk0x00[0x90];
};
struct Object_14145F100_2
{
    Object_14145F100_1 t00;                 // 0x00
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x3];
    int n794;                               // 0x794
    int n798;                               // 0x798
};
struct Object_14145F100
{
    Object_14145F100_1 t00;                 // 0x00
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x3];
    int n794;                               // 0x794
    int n798;                               // 0x798
};

void* CopyChildren(void*, void*);   // 0x0000000140C932D0
// iblis: differs its verified types are not declared in this unit

// 0x000000014145F100
void* sub_000000014145F100(Object_14145F100* pArg1, Object_14145F100_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    CopyChildren(&pArg1->n90, &pArg2->n90);
    pArg1->n790 = pArg2->n790;
    pArg1->n794 = pArg2->n794;
    pArg1->n798 = pArg2->n798;
    return pArg1;
}
