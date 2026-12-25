// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F9B50;
struct Object_1415F9B50_1;
struct Object_1415F9B50_2;
struct Object_1415F9B50_3;
struct Object_1415F9B50_4;
struct Object_1415F9B50_5;
struct Object_1415F9B50_6;
struct Object_1415F9B50_6
{
    char _unk0x00[0x8];
};
struct Object_1415F9B50_5
{
    char _unk0x00[0x258];
};
struct Object_1415F9B50_4
{
    char _unk0x00[0x10];
};
struct Object_1415F9B50_3
{
    char _unk0x00[0x10];
};
struct Object_1415F9B50_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1415F9B50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    Object_1415F9B50_2 t50;                 // 0x50
    Object_1415F9B50_3 t60;                 // 0x60
    Object_1415F9B50_4 t70;                 // 0x70
    Object_1415F9B50_5 t80;                 // 0x80
    unsigned char n2D8;                     // 0x2D8
    unsigned char n2D9;                     // 0x2D9
    char _unk0x2DA[0x2];
    Object_1415F9B50_6 t2DC;                // 0x2DC
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1415F9B50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    Object_1415F9B50_2 t50;                 // 0x50
    Object_1415F9B50_3 t60;                 // 0x60
    Object_1415F9B50_4 t70;                 // 0x70
    Object_1415F9B50_5 t80;                 // 0x80
    unsigned char n2D8;                     // 0x2D8
    unsigned char n2D9;                     // 0x2D9
    char _unk0x2DA[0x2];
    Object_1415F9B50_6 t2DC;                // 0x2DC
};
#pragma pack(pop)

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001415F9B50
void* sub_00000001415F9B50(Object_1415F9B50* pArg1, Object_1415F9B50_1* pArg2)
{
    Object_1415F9B50* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    pArg1->t50 = pArg2->t50;
    pArg1->t60 = pArg2->t60;
    pArg1->t70 = pArg2->t70;
    pArg1->t80 = pArg2->t80;
    pArg1->n2D8 = pArg2->n2D8;
    pArg1->n2D9 = pArg2->n2D9;
    pArg1->t2DC = pArg2->t2DC;
    return pArg1;
}
