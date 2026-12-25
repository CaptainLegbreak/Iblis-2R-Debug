// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143180550;
struct Object_143180550_1;
struct Object_143180550_2;
struct Object_143180550_2
{
    char _unk0x00[0x4];
};
struct Object_143180550_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_143180550_2 t30;                 // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
};
struct Object_143180550
{
    char _unk0x00[0x30];
    Object_143180550_2 t30;                 // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50

// 0x0000000143180550
void* sub_0000000143180550(Object_143180550* pArg1, Object_143180550_1* pArg2)
{
    Object_143180550* pLocal1 = pArg1;
    sub_0000000142D35B50(pLocal1, &pArg2->n00);
    pArg1->t30 = pArg2->t30;
    pArg1->n34 = pArg2->n34;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140335390(pLocal2, &pArg2->n38);
    return pArg1;
}
