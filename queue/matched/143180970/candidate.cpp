// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143180970;
struct Object_143180970_1;
struct Object_143180970_2;
struct Object_143180970_2
{
    char _unk0x00[0x4];
};
struct Object_143180970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_143180970_2 t30;                 // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
};
struct Object_143180970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    Object_143180970_2 t30;                 // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000142D3AC20(void*, void*);   // 0x0000000142D3AC20

// 0x0000000143180970
void* sub_0000000143180970(Object_143180970* pArg1, Object_143180970_1* pArg2)
{
    sub_0000000142D3AC20(&pArg1->n00, &pArg2->n00);
    pArg1->t30 = pArg2->t30;
    pArg1->n34 = pArg2->n34;
    String_000000014005D040(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
