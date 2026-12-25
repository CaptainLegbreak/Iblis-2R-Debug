// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BED440;
struct Object_142BED440_1;
struct Object_142BED440_1
{
    char _unk0x00[0x8C];
};
struct Object_142BED440
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D18B0(void*);   // 0x00000001410D18B0
void* sub_000000014111AE80(void*);   // 0x000000014111AE80
void sub_000000014111B090(void*, void*, void*);   // 0x000000014111B090
void sub_0000000142C11EA0(void*, void*, void*);   // 0x0000000142C11EA0
void* sub_0000000142C36BC0(void*);   // 0x0000000142C36BC0

// 0x0000000142BED440
void* sub_0000000142BED440(Object_142BED440* pArg1, void* pArg2)
{
    Object_142BED440* pLocal1 = pArg1;
    Object_142BED440_1** pLocal2 = (Object_142BED440_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36BC0(pArg2);
    void* pLocal4 = sub_00000001410D18B0(*pLocal2);
    void* pLocal5 = sub_000000014111AE80(pArg1);
    sub_0000000142C11EA0(pLocal5, pLocal4, pLocal3);
    sub_000000014111B090(pArg1, *pLocal2, *pLocal2);
    Object_142BED440_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
