// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198D9A0;
struct Object_14198D9A0_1;
struct Object_14198D9A0_1
{
    char _unk0x00[0x84];
};
struct Object_14198D9A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_14198D9A0_1 t18;                 // 0x18
    char _unk0x9C[0x4];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_000000014198CE00(void*, int);   // 0x000000014198CE00
void* sub_000000014198D270(void*);   // 0x000000014198D270

// 0x000000014198D9A0
void* sub_000000014198D9A0(Object_14198D9A0* pArg1, Object_14198D9A0_1* pArg2)
{
    Object_14198D9A0* pLocal1 = pArg1;
    sub_000000014198CE00(pLocal1, 0);
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->t18 = *pArg2;
    sub_000000014033A4F0(&pArg1->nA0);
    sub_000000014198D270(&pArg1->nA8);
    return pArg1;
}
