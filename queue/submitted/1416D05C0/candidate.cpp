// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D05C0;
struct Object_1416D05C0_1;
struct Object_1416D05C0_2;
struct Object_1416D05C0_3;
struct Object_1416D05C0_4;
struct Object_1416D05C0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1416D05C0_2
{
    char _unk0x00[0x8];
};
struct Object_1416D05C0_4
{
    Object_1416D05C0_2 t00;                 // 0x00
};
struct Object_1416D05C0_1
{
    Object_1416D05C0_2 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1416D05C0
{
    void* _unk0x00[2];
};

void* sub_00000001416CF930(void*, void*, void*);   // 0x00000001416CF930
void* sub_00000001416CF990(void*, void*, void*);   // 0x00000001416CF990
void* sub_00000001416CF9F0(void*, void*, int);   // 0x00000001416CF9F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416D05C0
void* sub_00000001416D05C0(Object_1416D05C0_1* pArg1, Object_1416D05C0_3* pArg2)
{
    Object_1416D05C0 tLocal1;
    void* pLocal2;
    void* pLocal3;
    pArg1->t00 = ((Object_1416D05C0_4*)sub_00000001416CF990(&tLocal1, &pArg2->n00, sub_00000001416CF9F0(&pLocal2, sub_00000001416CF930(&pLocal3, &pArg2->n08, &pArg1->n08), 2)))->t00;
    return pArg1;
}
