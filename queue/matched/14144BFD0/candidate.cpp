// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144BFD0;
struct Object_14144BFD0_1;
struct Object_14144BFD0_1
{
    char _unk0x00[0x1A0];
};
struct Object_14144BFD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141015260(void*);   // 0x0000000141015260
void* sub_00000001410254F0(void*);   // 0x00000001410254F0
void sub_0000000141025550(void*, void*, void*);   // 0x0000000141025550
void* sub_000000014144CC00(void*, void*, void*);   // 0x000000014144CC00
void* sub_000000014144D780(void*);   // 0x000000014144D780

// 0x000000014144BFD0
void* sub_000000014144BFD0(Object_14144BFD0* pArg1, void* pArg2)
{
    Object_14144BFD0* pLocal1 = pArg1;
    Object_14144BFD0_1** pLocal2 = (Object_14144BFD0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_000000014144D780(pArg2);
    void* pLocal4 = sub_0000000141015260(*pLocal2);
    void* pLocal5 = sub_00000001410254F0(pArg1);
    sub_000000014144CC00(pLocal5, pLocal4, pLocal3);
    sub_0000000141025550(pArg1, *pLocal2, *pLocal2);
    Object_14144BFD0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
