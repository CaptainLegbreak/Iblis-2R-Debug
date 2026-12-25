// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7CB40;
struct Object_143C7CB40_1;
struct Object_143C7CB40_2;
struct Object_143C7CB40_3;
struct Object_143C7CB40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
};
struct Object_143C7CB40_1
{
    char _unk0x00[0x8];
};
struct Object_143C7CB40_3
{
    Object_143C7CB40_1 t00;                 // 0x00
};
struct Object_143C7CB40
{
    Object_143C7CB40_1 t00;                 // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C0BB0(void*);   // 0x00000001415C0BB0
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143C78550(void*);   // 0x0000000143C78550
void* sub_0000000143C78560(void*);   // 0x0000000143C78560
void sub_0000000143C7C980(void*, void*);   // 0x0000000143C7C980

// 0x0000000143C7CB40
void* sub_0000000143C7CB40(Object_143C7CB40* pArg1, Object_143C7CB40_2* pArg2)
{
    pArg1->t00 = ((Object_143C7CB40_3*)sub_0000000143C78560(&pArg2->n00))->t00;
    sub_00000001415C2C70(&pArg1->n10, sub_00000001415C0B60(&pArg2->n10));
    String_000000014005D040(&pArg1->n40, sub_00000001403352C0(&pArg2->n40));
    sub_00000001415C29B0(&pArg1->n68, sub_00000001415C0BB0(&pArg2->n68));
    sub_0000000143C7C980(&pArg1->n78, sub_0000000143C78550(&pArg2->n78));
    return pArg1;
}
