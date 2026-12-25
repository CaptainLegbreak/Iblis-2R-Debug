// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D48C0;
struct Object_1403D48C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001403D4190(void*);   // 0x00000001403D4190

// 0x00000001403D48C0
void* sub_00000001403D48C0(Object_1403D48C0* pArg1)
{
    sub_00000001403D4190(&pArg1->n00);
    pArg1->n18 = 0;
    sub_00000001403D4130(&pArg1->n20);
    return pArg1;
}
