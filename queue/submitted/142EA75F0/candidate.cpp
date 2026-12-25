// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA75F0;
struct Object_142EA75F0_1;
struct Object_142EA75F0_2;
struct Object_142EA75F0_3;
struct Object_142EA75F0_4;
struct Object_142EA75F0_5;
struct Object_142EA75F0_6;
struct Object_142EA75F0_6
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142EA75F0_5
{
    char _unk0x00[0x4];
};
struct Object_142EA75F0_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142EA75F0_3
{
    void* _unk0x00[2];
};
struct Object_142EA75F0_2
{
    char _unk0x00[0xC];
};
struct Object_142EA75F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    int n18;                                // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    unsigned char n24;                      // 0x24
};
struct Object_142EA75F0
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    Object_142EA75F0_2 t10;                 // 0x10
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    Object_142EA75F0_5 t24;                 // 0x24
    char _unk0x28[0x8];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x1];
    unsigned char n39;                      // 0x39
};

void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void* sub_00000001413AF100(void*, void*);   // 0x00000001413AF100
bool sub_0000000142EA7D10(void*, void*);   // 0x0000000142EA7D10

// 0x0000000142EA75F0
bool sub_0000000142EA75F0(Object_142EA75F0_6** pArg1, int nArg2, Object_142EA75F0_1* pArg3, Object_142EA75F0* pArg4)
{
    pArg4->n30 = nArg2;
    pArg4->f0C = pArg3->f0C * 0.07957747f;
    Object_142EA75F0_2 tLocal1;
    Object_142EA75F0_3 tLocal2;
    tLocal1 = *(Object_142EA75F0_2*)sub_000000014046CED0(&tLocal2, &pArg3->n00, pArg4->f0C);
    pArg4->t10 = tLocal1;
    pArg4->f1C = pArg3->f10;
    pArg4->f20 = pArg3->f14;
    pArg4->n34 = pArg3->n18;
    Object_142EA75F0_4 tLocal3;
    tLocal3.f00 = pArg3->f1C;
    tLocal3.f04 = pArg3->f20;
    void* pLocal4;
    pArg4->t24 = *(Object_142EA75F0_5*)sub_00000001413AF100(&pLocal4, &tLocal3);
    sub_0000000142EA7D10(pArg4, (*pArg1)->p08);
    pArg4->n39 = pArg3->n24;
    return true;
}
