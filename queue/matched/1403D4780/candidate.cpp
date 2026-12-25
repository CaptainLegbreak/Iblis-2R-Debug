// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4780;
struct Object_1403D4780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    int nA8;                                // 0xA8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140354060(void*, void*, void*, void*);   // 0x0000000140354060
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403D4160(void*);   // 0x00000001403D4160

// 0x00000001403D4780
void* sub_00000001403D4780(Object_1403D4780* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    sub_0000000140354060(pLocal1, nullptr, (void*)0x400, nullptr);
    sub_00000001403D4160(&pArg1->n90);
    pArg1->nA8 = 0;
    return pArg1;
}
