// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CB870;
struct Object_1432CB870_1;
struct Object_1432CB870_2;
struct Object_1432CB870_3;
struct Object_1432CB870_4;
struct Object_1432CB870_5;
struct Object_1432CB870_5
{
    char _unk0x00[0xA];
};
struct Object_1432CB870_4
{
    char _unk0x00[0x30];
};
struct Object_1432CB870_3
{
    char _unk0x00[0xD0];
    Object_1432CB870_4 atD0[1];             // 0xD0
};
struct Object_1432CB870_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    Object_1432CB870_5 t12;                 // 0x12
};
struct Object_1432CB870_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432CB870
{
    char _unk0x00[0x10];
    Object_1432CB870_5 t10;                 // 0x10
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x15];
    void* p30;                              // 0x30
};

void* sub_00000001432CB050(void*, void*);   // 0x00000001432CB050

// 0x00000001432CB870
void* sub_00000001432CB870(Object_1432CB870_3* pArg1, Object_1432CB870_1* pArg2, unsigned char nArg3)
{
    Object_1432CB870* pLocal1 = (Object_1432CB870*)(&pArg2->n10);
    Object_1432CB870_2* pLocal2 = (Object_1432CB870_2*)sub_00000001432CB050(&pArg1->atD0[(unsigned long long)(unsigned int)nArg3], &pArg2);
    pLocal2->p08 = pLocal1->p30;
    pLocal2->n00 = pLocal1->n1A;
    pLocal2->n10 = nArg3;
    pLocal2->t12 = pLocal1->t10;
    pLocal2->n11 = 0;
    return pLocal2;
}
