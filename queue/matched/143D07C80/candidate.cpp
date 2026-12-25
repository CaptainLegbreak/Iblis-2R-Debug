// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_143D07C80;
struct Object_143D07C80_1;
struct Object_143D07C80_2;
struct Object_143D07C80_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};
struct Object_143D07C80_1
{
    char _unk0x00[0x8];
};
struct Object_143D07C80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    Object_143D07C80_1 tE0;                 // 0xE0
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001403EB940(void*);   // 0x00000001403EB940
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143C78560(void*);   // 0x0000000143C78560
void* sub_0000000143D071C0(void*);   // 0x0000000143D071C0
void* sub_0000000143D084F0(void*);   // 0x0000000143D084F0
void* sub_0000000143D08510(void*);   // 0x0000000143D08510
void* sub_0000000143D08520(void*, void*);   // 0x0000000143D08520

// 0x0000000143D07C80
void* sub_0000000143D07C80(Object_143D07C80* pArg1, Object_143D07C80_2* pArg2)
{
    sub_0000000140385960((Object_140385960*)(&pArg1->n08));
    sub_0000000143D071C0(&pArg1->n38);
    sub_0000000143D071C0(&pArg1->n78);
    InlineString16(&pArg1->nB8);
    sub_00000001403D4130(&pArg1->tE0);
    pArg1->nE8 = 0;
    pArg1->nE9 = 0;
    pArg1->n00 = *(int*)sub_0000000143D08510(&pArg2->n00);
    sub_00000001415C2C70(&pArg1->n08, sub_00000001415C0B60(&pArg2->n08));
    sub_0000000143D08520(&pArg1->n38, sub_0000000143D084F0(&pArg2->n38));
    sub_0000000143D08520(&pArg1->n78, sub_0000000143D084F0(&pArg2->n78));
    String_000000014005D040(&pArg1->nB8, sub_00000001403352C0(&pArg2->nB8));
    pArg1->tE0 = *(Object_143D07C80_1*)sub_0000000143C78560(&pArg2->nE0);
    pArg1->nE8 = *(unsigned char*)sub_0000000140381E10(&pArg2->nE8);
    pArg1->nE9 = *(unsigned char*)sub_00000001403EB940(&pArg2->nE9);
    return pArg1;
}
