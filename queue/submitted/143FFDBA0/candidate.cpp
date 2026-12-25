// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFDBA0;
struct Object_143FFDBA0
{
    char _unk0x00[0x358];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x37];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x37];
    unsigned char n3C8;                     // 0x3C8
};

float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
float sub_00000001415F1A30(void*);   // 0x00000001415F1A30

// 0x0000000143FFDBA0
float sub_0000000143FFDBA0(Object_143FFDBA0* pArg1)
{
    sub_00000001403D4E00(&pArg1->n3C8);
    sub_00000001403D4E00(&pArg1->n390);
    sub_00000001403D4E00(&pArg1->n358);
    return sub_00000001415F1A30(pArg1);
}
