// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355B40;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403D51B0_2;
struct Object_1403D51B0_2
{
    char _unk0x00[0x10];
};
struct Object_1403D51B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403D51B0_2 t50;                 // 0x50
};
struct Object_1403D51B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403D51B0_2 t50;                 // 0x50
};
struct Object_140355B40
{
    void* _unk0x00[2];
};

void* sub_0000000140355B40(Object_140355B40*);   // 0x0000000140355B40
void sub_000000014035C9C0(void*);   // 0x000000014035C9C0
void* sub_00000001403D2440(void*);   // 0x00000001403D2440
void* sub_00000001403D24F0(void*);   // 0x00000001403D24F0
void* sub_00000001403D52C0(void*, void*);   // 0x00000001403D52C0
void* sub_00000001403D5350(void*, void*);   // 0x00000001403D5350

// 0x00000001403D51B0
void* sub_00000001403D51B0(Object_1403D51B0* pArg1, Object_1403D51B0_1* pArg2)
{
    sub_00000001403D52C0(pArg1, sub_00000001403D2440(pArg2));
    sub_000000014035C9C0(pArg1);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    sub_00000001403D5350(&pArg1->n20, sub_00000001403D24F0(&pArg2->n20));
    pArg1->t50 = pArg2->t50;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    Object_140355B40 tLocal1;
    pArg2->t50 = *(Object_1403D51B0_2*)sub_0000000140355B40(&tLocal1);
    return pArg1;
}
