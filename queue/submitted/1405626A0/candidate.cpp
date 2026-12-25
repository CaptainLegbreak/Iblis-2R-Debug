// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405626A0;
struct Object_1405626A0_1;
struct Object_1405626A0_2;
struct Object_1405626A0_3;
struct Object_1405626A0_3
{
    char _unk0x00[0x8];
};
struct Object_1405626A0_2
{
    char _unk0x00[0x8];
};
struct Object_1405626A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1405626A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014055BF90(void*);   // 0x000000014055BF90
void sub_000000014055C210(void*, void*);   // 0x000000014055C210
void sub_0000000140562460(void*);   // 0x0000000140562460

// 0x00000001405626A0
void sub_00000001405626A0(Object_1405626A0* pArg1, Object_1405626A0_1* pArg2)
{
    Object_1405626A0* pLocal1 = pArg1;
    Object_1405626A0_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_000000014055C210(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        Object_1405626A0_2* pLocal3 = (Object_1405626A0_2*)sub_0000000140335550((void*)8, pLocal2);
        *pLocal3 = *(Object_1405626A0_2*)sub_000000014055BF90(pLocal1);
        pArg2->n08 = 1;
        sub_0000000140562460(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        Object_1405626A0_3* pLocal4 = (Object_1405626A0_3*)sub_0000000140335550((void*)8, pLocal1);
        *pLocal4 = *(Object_1405626A0_3*)sub_000000014055BF90(pLocal2);
        pArg1->n08 = 1;
        sub_0000000140562460(pArg2);
    }
}
