// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0EE00;
struct Object_140A0EE00_1;
struct Object_140A0EE00_2;
struct Object_140A0EE00_3;
struct Object_140A0EE00_3
{
    void* _unk0x00[4];
};
struct Object_140A0EE00_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0EE00_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A0EE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

void* sub_0000000140A19A10(void*);   // 0x0000000140A19A10
void sub_0000000140A1B360(void*);   // 0x0000000140A1B360
void* sub_0000000140A1BF80(void*, void*);   // 0x0000000140A1BF80

// 0x0000000140A0EE00
void sub_0000000140A0EE00(Object_140A0EE00* pArg1, Object_140A0EE00_1* pArg2)
{
    pArg1->p20 = pArg2->p00;
    int nLocal1 = pArg2->n10 * 60;
    int nLocal2 = pArg2->n14 * 60;
    pArg1->n28 = nLocal1 + nLocal2;
    Object_140A0EE00_2 tLocal3;
    tLocal3.n00 = -1;
    tLocal3.n04 = 0;
    Object_140A0EE00_3 tLocal4;
    sub_0000000140A19A10(&tLocal4);
    sub_0000000140A1BF80(&pArg1->n00, &tLocal3);
    sub_0000000140A1B360(&tLocal3);
}
