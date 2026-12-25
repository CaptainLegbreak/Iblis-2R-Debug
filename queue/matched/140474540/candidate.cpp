// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355B40;
struct Object_140474540;
struct Object_140474540_1;
struct Object_140474650;
struct Object_140474540_1
{
    char _unk0x00[0x10];
};
struct Object_140474540
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_140474540_1 t50;                 // 0x50
};
struct Object_140355B40
{
    void* _unk0x00[3];
};
struct Object_140474650
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_140474540_1 t50;                 // 0x50
};

void* sub_0000000140355B40(Object_140355B40*);   // 0x0000000140355B40
void* sub_00000001403D2440(void*);   // 0x00000001403D2440
void* sub_00000001403D24F0(void*);   // 0x00000001403D24F0
void* sub_0000000140474650(Object_140474650*, Object_140474650*);   // 0x0000000140474650
void* sub_0000000140474690(void*, void*);   // 0x0000000140474690

// 0x0000000140474540
void* sub_0000000140474540(Object_140474650* pArg1, Object_140474540* pArg2)
{
    sub_0000000140474650(pArg1, (Object_140474650*)sub_00000001403D2440(pArg2));
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140474690(pLocal1, sub_00000001403D24F0(&pArg2->n20));
    pArg1->t50 = pArg2->t50;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    Object_140355B40 tLocal2;
    pArg2->t50 = *(Object_140474540_1*)sub_0000000140355B40(&tLocal2);
    return pArg1;
}
