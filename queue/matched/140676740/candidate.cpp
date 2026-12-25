// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140676740;
struct Object_140676740_1;
struct Object_140676740_2;
struct Object_140676740_3;
struct Object_140676740_4;
struct Object_140676740_4
{
    char _unk0x00[0x8];
};
struct Object_140676740_3
{
    char _unk0x00[0x8];
};
struct Object_140676740_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140676740_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    Object_140676740_2 t224;                // 0x224
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    Object_140676740_3 t234;                // 0x234
    Object_140676740_4 t23C;                // 0x23C
    char _unk0x244[0x4];
    void* p248;                             // 0x248
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140676740
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    Object_140676740_2 t224;                // 0x224
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    Object_140676740_3 t234;                // 0x234
    Object_140676740_4 t23C;                // 0x23C
    char _unk0x244[0x4];
    void* p248;                             // 0x248
};
#pragma pack(pop)

void* sub_0000000140674240(void*, void*);   // 0x0000000140674240
void* sub_0000000140674340(void*, void*);   // 0x0000000140674340
void* sub_0000000140676C40(void*, void*);   // 0x0000000140676C40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140676740
void* sub_0000000140676740(Object_140676740* pArg1, Object_140676740_1* pArg2)
{
    Object_140676740* pLocal1 = pArg1;
    sub_0000000140676C40(pLocal1, &pArg2->n00);
    pArg1->n100 = pArg2->n100;
    pArg1->n104 = pArg2->n104;
    void* pLocal2 = &pArg1->n108;
    sub_0000000140674240(pLocal2, &pArg2->n108);
    void* pLocal3 = &pArg1->n180;
    sub_0000000140674340(pLocal3, &pArg2->n180);
    pArg1->n220 = pArg2->n220;
    pArg1->t224 = pArg2->t224;
    pArg1->f22C = pArg2->f22C;
    pArg1->f230 = pArg2->f230;
    pArg1->t234 = pArg2->t234;
    pArg1->t23C = pArg2->t23C;
    pArg1->p248 = pArg2->p248;
    return pArg1;
}
