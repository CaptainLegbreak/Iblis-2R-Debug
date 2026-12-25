// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B95D0;
struct Object_1433B95D0_1;
struct Object_1433B95D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1433B95D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_00000001433B9EE0(void*);   // 0x00000001433B9EE0
void* sub_00000001433B9F60(void*, unsigned char, void*);   // 0x00000001433B9F60

// 0x00000001433B95D0
void* sub_00000001433B95D0(Object_1433B95D0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001433B9F60(&pArg1->n20, *(unsigned char*)sub_0000000140381770(pArg2), &((Object_1433B95D0_1*)sub_00000001433B9EE0(pArg3))->n00);
    return pArg1;
}
