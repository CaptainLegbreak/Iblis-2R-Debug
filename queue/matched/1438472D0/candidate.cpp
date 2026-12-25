// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438472D0;
struct Object_1438472D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143848400(void*);   // 0x0000000143848400
void* sub_000000014384A320(void*, void*);   // 0x000000014384A320

// 0x00000001438472D0
void* sub_00000001438472D0(Object_1438472D0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143848400(&pArg1->n00);
    sub_0000000143848400(&pArg1->n08);
    sub_000000014384A320(&pArg1->n00, pArg2);
    sub_000000014384A320(&pArg1->n08, pArg3);
    return pArg1;
}
