// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162AE60;
struct Object_14162AE60_1;
struct Object_14162AE60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct Object_14162AE60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014162ABC0(void*, void*);   // 0x000000014162ABC0

// 0x000000014162AE60
void* sub_000000014162AE60(Object_14162AE60* pArg1, Object_14162AE60_1* pArg2)
{
    Object_14162AE60* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    pArg1->n2A = pArg2->n2A;
    void* pLocal2 = &pArg1->n30;
    sub_0000000140335390(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_000000014162ABC0(pLocal3, &pArg2->n58);
    return pArg1;
}
