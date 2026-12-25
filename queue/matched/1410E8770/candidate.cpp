// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E8770;
struct Object_1410E8770_1;
struct Object_1410E8770_2;
struct Object_1410E8770_2
{
    char _unk0x00[0x2B0];
};
struct Object_1410E8770_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_1410E8770
{
    char _unk0x00[0x2B0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141093410(void*);   // 0x0000000141093410
void* sub_00000001410EB410(void*);   // 0x00000001410EB410
void* sub_0000000141105850(void*, void*);   // 0x0000000141105850
void* sub_000000014110CB10(void*, void*);   // 0x000000014110CB10
void* sub_000000014112C270(void*, void*, void*, void*);   // 0x000000014112C270

// 0x00000001410E8770
void* sub_00000001410E8770(Object_1410E8770** pArg1, Object_1410E8770* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1410E8770_1 tLocal2;
    sub_000000014112C270(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)688, tLocal2.p08);
        void* pLocal4 = sub_00000001410EB410(pArg3);
        sub_0000000141105850(pLocal3, pLocal4);
    }
    else
    {
        Object_1410E8770_2 tLocal5;
        sub_000000014110CB10(tLocal2.p00, sub_0000000141105850(&tLocal5, sub_00000001410EB410(pArg3)));
        sub_0000000141093410(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
