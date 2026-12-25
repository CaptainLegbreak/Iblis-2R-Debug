// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382CFC0;
struct Object_14382CFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_000000014108BCE0(void*);   // 0x000000014108BCE0
void* sub_000000014382E580(void*);   // 0x000000014382E580
void* sub_000000014382E790(void*, void*);   // 0x000000014382E790

// 0x000000014382CFC0
void* sub_000000014382CFC0(Object_14382CFC0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014382E790(&pArg1->n00, sub_000000014382E580(pArg2));
    pArg1->n18 = *(unsigned char*)sub_000000014108BCE0(pArg3);
    return pArg1;
}
