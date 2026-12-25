// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C7A9D0;
struct Object_143C7A9D0_1;
struct Object_143C7A9D0_2;
struct Object_143C7A9D0_3;
struct Object_143C7A9D0_2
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
struct Object_143C7A9D0_1
{
    char _unk0x00[0x8];
};
struct Object_143C7A9D0_3
{
    Object_143C7A9D0_1 t00;                 // 0x00
};
struct Object_143C7A9D0
{
    Object_143C7A9D0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C0BB0(void*);   // 0x00000001415C0BB0
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143C78550(void*);   // 0x0000000143C78550
void* sub_0000000143C78560(void*);   // 0x0000000143C78560
void sub_0000000143C7C980(void*, void*);   // 0x0000000143C7C980

// 0x0000000143C7A9D0
void* sub_0000000143C7A9D0(Object_143C7A9D0* pArg1, Object_143C7A9D0_2* pArg2)
{
    sub_00000001403D4130(&pArg1->t00);
    pArg1->n08 = 0;
    sub_0000000140385960((Object_140385960*)(&pArg1->n10));
    InlineString16(&pArg1->n40);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n68));
    sub_0000000140600F20((Object*)(&pArg1->n78));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nA8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nB8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nC8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nD8));
    pArg1->t00 = ((Object_143C7A9D0_3*)sub_0000000143C78560(&pArg2->n00))->t00;
    sub_00000001415C2C70(&pArg1->n10, sub_00000001415C0B60(&pArg2->n10));
    String_000000014005D040(&pArg1->n40, sub_00000001403352C0(&pArg2->n40));
    sub_00000001415C29B0(&pArg1->n68, sub_00000001415C0BB0(&pArg2->n68));
    sub_0000000143C7C980(&pArg1->n78, sub_0000000143C78550(&pArg2->n78));
    return pArg1;
}
