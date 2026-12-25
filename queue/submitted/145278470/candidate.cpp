// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145278470;
struct Object_145278470_1;
struct Object_145278470_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
};
struct Object_145278470
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* MoveFrom(void*, void*);   // 0x0000000140645740
void* sub_0000000145158240(void*, void*);   // 0x0000000145158240

// 0x0000000145278470
void* sub_0000000145278470(Object_145278470* pArg1, Object_145278470_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    String_000000014005D040(&pArg1->n08, &pArg2->n08);
    MoveFrom(&pArg1->n30, &pArg2->n30);
    pArg1->n50 = pArg2->n50;
    sub_0000000145158240(&pArg1->n58, &pArg2->n58);
    return pArg1;
}
