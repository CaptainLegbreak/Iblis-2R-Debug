// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141069060;
struct Object_141069060_1;
struct Object_141069060_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x697];
    unsigned char n698;                     // 0x698
};
struct Object_141069060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x697];
    unsigned char n698;                     // 0x698
};

void* sub_0000000141068220(void*, void*);   // 0x0000000141068220
void* sub_0000000141068340(void*, void*);   // 0x0000000141068340

// 0x0000000141069060
void* sub_0000000141069060(Object_141069060* pArg1, Object_141069060_1* pArg2)
{
    sub_0000000141068220(&pArg1->n00, &pArg2->n00);
    sub_0000000141068340(&pArg1->n698, &pArg2->n698);
    return pArg1;
}
