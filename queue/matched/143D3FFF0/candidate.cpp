// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_143D3FFF0;
struct Object_143D3FFF0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000140A19870(void*);   // 0x0000000140A19870

// 0x0000000143D3FFF0
void* sub_0000000143D3FFF0(Object_143D3FFF0* pArg1)
{
    sub_00000001403D4130(&pArg1->n18);
    sub_00000001403D4130(&pArg1->n20);
    sub_0000000140A19870(&pArg1->n38);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n48));
    pArg1->n58 = 0;
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n60));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n70));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n80));
    return pArg1;
}
