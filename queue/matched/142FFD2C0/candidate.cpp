// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFD2C0;
struct Object_142FFD2C0_1;
struct Object_142FFD2C0_2;
struct Object_142FFD2C0_2
{
    char _unk0x00[0x140];
};
struct Object_142FFD2C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_142FFD2C0
{
    char _unk0x00[0x140];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FFB720(void*);   // 0x0000000142FFB720
void* sub_0000000142FFE0C0(void*, void*);   // 0x0000000142FFE0C0
void* sub_0000000143000790(void*, void*, void*, void*);   // 0x0000000143000790

// 0x0000000142FFD2C0
void* sub_0000000142FFD2C0(Object_142FFD2C0** pArg1, Object_142FFD2C0* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142FFD2C0_1 tLocal2;
    sub_0000000143000790(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)320, tLocal2.p08);
        sub_0000000142FFB720(pLocal3);
    }
    else
    {
        Object_142FFD2C0_2 tLocal4;
        sub_0000000142FFE0C0(tLocal2.p00, sub_0000000142FFB720(&tLocal4));
    }
    return &(*pArg1)[nLocal1];
}
