// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A58C0;
struct Object_1415A58C0_1;
struct Object_1415A58C0_2;
struct Object_1415A58C0_3;
struct Object_1415A58C0_3
{
    char _unk0x00[0x404];
};
struct Object_1415A58C0_2
{
    char _unk0x00[0x404];
};
struct Object_1415A58C0_1
{
    char _unk0x00[0x404];
    unsigned char n404;                     // 0x404
};
struct Object_1415A58C0
{
    char _unk0x00[0x404];
    unsigned char n404;                     // 0x404
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014159EB20(void*);   // 0x000000014159EB20
void sub_000000014159EC20(void*, void*);   // 0x000000014159EC20
void sub_00000001415A56B0(void*);   // 0x00000001415A56B0

// 0x00000001415A58C0
void sub_00000001415A58C0(Object_1415A58C0* pArg1, Object_1415A58C0_1* pArg2)
{
    Object_1415A58C0* pLocal1 = pArg1;
    Object_1415A58C0_1* pLocal2 = pArg2;
    if (pArg1->n404 && pArg2->n404)
    {
        sub_000000014159EC20(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n404)
    {
        Object_1415A58C0_2* pLocal3 = (Object_1415A58C0_2*)sub_0000000140335550((void*)0x404, pLocal2);
        *pLocal3 = *(Object_1415A58C0_2*)sub_000000014159EB20(pLocal1);
        pArg2->n404 = 1;
        sub_00000001415A56B0(pArg1);
        return;
    }
    if (pArg2->n404)
    {
        Object_1415A58C0_3* pLocal4 = (Object_1415A58C0_3*)sub_0000000140335550((void*)0x404, pLocal1);
        *pLocal4 = *(Object_1415A58C0_3*)sub_000000014159EB20(pLocal2);
        pArg1->n404 = 1;
        sub_00000001415A56B0(pArg2);
    }
}
