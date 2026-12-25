// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6C970;
struct Object_143D6C970_1;
struct Object_143D6C970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143D6C970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143D65A70(void*);   // 0x0000000143D65A70
void* sub_0000000143D6C940(void*, void*);   // 0x0000000143D6C940

// 0x0000000143D6C970
void* sub_0000000143D6C970(Object_143D6C970* pArg1, Object_143D6C970_1* pArg2)
{
    sub_0000000143D6C940(&pArg1->n00, sub_0000000143D65A70(&pArg2->n00));
    sub_00000001415C2C70(&pArg1->n28, sub_00000001415C0B60(&pArg2->n28));
    return pArg1;
}
