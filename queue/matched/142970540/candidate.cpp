// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970540;
struct Object_142970540_1;
struct Object_142970540_2;
struct Object_142970540_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
};
struct Object_142970540_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142970540
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    short* p18;                             // 0x18
};

void* sub_000000014296F080(void*, void*, void*, void*, void*, unsigned char);   // 0x000000014296F080

// 0x0000000142970540
void sub_0000000142970540(Object_142970540_2* pArg1, Object_142970540* pArg2, int nArg3)
{
    short* pLocal1 = pArg2->p18;
    long long nLocal2 = 0;
    Object_142970540_1 tLocal3;
    sub_000000014296F080(&tLocal3, &pLocal1[nArg3], &pLocal1[pArg2->n04], &nLocal2, nullptr, 1);
    pArg1->f00 = 0.0f;
    pArg1->f04 = tLocal3.f00;
    pArg1->f08 = tLocal3.f04;
    pArg1->f0C = 0.0f;
    pArg1->f10 = tLocal3.f04;
    pArg1->n14 = (int)(nLocal2 - (long long)(&pLocal1[nArg3]) >> 1);
}
