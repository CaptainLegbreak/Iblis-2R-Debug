// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA45E0;
struct Object_142FA45E0_1;
struct Object_142FA45E0_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    float f10;                              // 0x10
};
struct Object_142FA45E0
{
    char _unk0x00[0x1A0];
    Object_142FA45E0_1* p1A0;               // 0x1A0
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790

// 0x0000000142FA45E0
void sub_0000000142FA45E0(Object_142FA45E0* pArg1, unsigned char nArg2)
{
    if (!pArg1->p1A0)
        return;
    float fLocal1 = pArg1->p1A0->f04 - pArg1->p1A0->f10;
    float fLocal2 = 0.0f;
    float fLocal3 = *(float*)sub_0000000140547790(&fLocal2, &fLocal1);
    pArg1->p1A0->n0C = 0;
    pArg1->p1A0->f10 = nArg2 ? 0.0f : fLocal3;
}
