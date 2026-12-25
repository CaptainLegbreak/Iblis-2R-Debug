// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C8C170;
struct Object_140C8C170_1;
struct Object_140C8C170_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_140C8C170
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000140C8C170
void* sub_0000000140C8C170(Object_140C8C170* pArg1, Object_140C8C170_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    Erase(&pArg1->n08, &pArg2->n08);
    Erase(&pArg1->n30, &pArg2->n30);
    return pArg1;
}
