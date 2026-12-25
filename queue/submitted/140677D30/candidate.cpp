// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140677D30;
struct Object_140677D30_1;
struct Object_140677D30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140677D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0

// 0x0000000140677D30
void* sub_0000000140677D30(Object_140677D30* pArg1, Object_140677D30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403850A0(pLocal2, &pArg2->n30);
    pArg1->n58 = pArg2->n58;
    return pArg1;
}
