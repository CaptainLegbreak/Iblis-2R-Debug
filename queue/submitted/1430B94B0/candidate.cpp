// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B94B0;
struct Object_1430B94B0_1;
struct Object_1430B94B0_2;
struct Object_1430B94B0_2
{
    char _unk0x00[0x200];
};
struct Object_1430B94B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_1430B94B0
{
    char _unk0x00[0x200];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430B8930(void*);   // 0x00000001430B8930
float sub_00000001430BA2E0(void*);   // 0x00000001430BA2E0
void* sub_00000001430BA4C0(void*, void*);   // 0x00000001430BA4C0
void* sub_00000001430BC800(void*, void*, void*, void*);   // 0x00000001430BC800

// 0x00000001430B94B0
void* sub_00000001430B94B0(Object_1430B94B0** pArg1, Object_1430B94B0* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1430B94B0_1 tLocal2;
    sub_00000001430BC800(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)512, tLocal2.p08);
        sub_00000001430B8930(pLocal3);
    }
    else
    {
        Object_1430B94B0_2 tLocal4;
        sub_00000001430BA4C0(tLocal2.p00, sub_00000001430B8930(&tLocal4));
        sub_00000001430BA2E0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
