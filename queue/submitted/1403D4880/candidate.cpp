// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4880;
struct Object_1403D4880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403D4020(void*);   // 0x00000001403D4020

// 0x00000001403D4880
void* sub_00000001403D4880(Object_1403D4880* pArg1)
{
    InlineString16(&pArg1->n00);
    sub_00000001403D4020(&pArg1->n28);
    return pArg1;
}
