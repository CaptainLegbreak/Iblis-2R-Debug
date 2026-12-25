// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087AE00;
struct Object_1429C0C50;
struct Object_1429C0C50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

float sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C0C50
void* sub_00000001429C0C50(Object_1429C0C50* pArg1)
{
    sub_000000014087AE00((Object_14087AE00*)(&pArg1->n20));
    sub_000000014087AE00((Object_14087AE00*)(&pArg1->n28));
    pArg1->n00 = 0;
    pArg1->p10 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n18 = -1;
    pArg1->n1C = 0;
    return pArg1;
}
