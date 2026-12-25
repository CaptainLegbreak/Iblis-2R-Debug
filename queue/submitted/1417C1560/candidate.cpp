// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C1560;
struct Object_1417C1560_1;
struct Object_1417C1560_2;
struct Object_1417C1560_2
{
    char _unk0x00[0x8];
};
struct Object_1417C1560_1
{
    char _unk0x00[0x8];
};
struct Object_1417C1560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1417C1560_1 t08;                 // 0x08
    Object_1417C1560_2 t10;                 // 0x10
};

void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014143C960(void*, void*);   // 0x000000014143C960
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740

// 0x00000001417C1560
void sub_00000001417C1560(Object_1417C1560* pArg1, void* pArg2)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    sub_000000014144B740(pArg2, (void*)"amplitude", &pArg1->n00, 1);
    sub_000000014144B740(pArg2, (void*)"period", &fLocal1, 1);
    sub_000000014144B740(pArg2, (void*)"timeOffset", &fLocal2, 1);
    void* pLocal3;
    int nLocal4;
    pArg1->t08 = *(Object_1417C1560_1*)sub_000000014143C960(&pLocal3, sub_0000000140528B50((float*)(&nLocal4), &fLocal1, nullptr));
    void* pLocal5;
    int nLocal6;
    pArg1->t10 = *(Object_1417C1560_2*)sub_000000014143C960(&pLocal5, sub_0000000140528B50((float*)(&nLocal6), &fLocal2, nullptr));
    sub_0000000141035170(pArg2);
}
