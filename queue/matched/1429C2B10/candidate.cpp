// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2B10;
struct Object_1429C2B10_1;
struct Object_1429C2B10_2;
struct Object_1429C2B10_2
{
    char _unk0x00[0x8];
};
struct Object_1429C2B10_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1429C2B10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    Object_1429C2B10_2 t1C;                 // 0x1C
    Object_1429C2B10_2 t24;                 // 0x24
    Object_1429C2B10_2 t2C;                 // 0x2C
};
#pragma pack(pop)

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C2B10
void sub_00000001429C2B10(Object_1429C2B10* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n10 = 0;
    Object_1429C2B10_1 tLocal1;
    pArg1->t2C = *(Object_1429C2B10_2*)sub_00000001403D4670(&tLocal1, 0.0f, 0.0f);
    pArg1->t24 = pArg1->t2C;
    pArg1->t1C = pArg1->t24;
}
