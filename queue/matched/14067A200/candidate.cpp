// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067A200;
struct Object_14067A200_1;
struct Object_14067A200_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};
struct Object_14067A200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};

void* sub_0000000140679D90(void*, void*);   // 0x0000000140679D90

// 0x000000014067A200
void* sub_000000014067A200(Object_14067A200* pArg1, Object_14067A200_1* pArg2)
{
    sub_0000000140679D90(&pArg1->n00, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
