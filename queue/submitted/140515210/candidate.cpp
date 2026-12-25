// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140515210;
struct Object_140515210_1;
struct Object_140515210_2;
struct Object_140515210_2
{
    void* p00;                              // 0x00
};
struct Object_140515210_1
{
    void* p00;                              // 0x00
};
struct Object_140515210
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
};

void sub_000000014051AF80(void*);   // 0x000000014051AF80

// 0x0000000140515210
void sub_0000000140515210(Object_140515210* pArg1)
{
    sub_000000014051AF80(&pArg1->n00);
    Object_140515210_1 tLocal1 = {};
    pArg1->p20 = tLocal1.p00;
    Object_140515210_2 tLocal2 = {};
    pArg1->p28 = tLocal2.p00;
    pArg1->f30 = 0.0f;
    pArg1->f34 = 0.0f;
}
