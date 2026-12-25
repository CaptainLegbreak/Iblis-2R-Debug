// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5790;
struct Object_1403D5790_1;
struct Object_1403D5790_2;
struct Object_1403D5790_2
{
    char _unk0x00[0x8];
};
struct Object_1403D5790_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1403D5790_2 t20;                 // 0x20
};
struct Object_1403D5790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1403D5790_2 t20;                 // 0x20
};

void* sub_00000001403D5620(void*, void*);   // 0x00000001403D5620

// 0x00000001403D5790
void* sub_00000001403D5790(Object_1403D5790* pArg1, Object_1403D5790_1* pArg2)
{
    sub_00000001403D5620(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    pArg1->t20 = pArg2->t20;
    return pArg1;
}
