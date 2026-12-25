// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141232F20;
struct Object_141232F20_1;
struct Object_141232F20_2;
struct Object_141232F20_2
{
    char _unk0x00[0xD0];
};
struct Object_141232F20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_141232F20
{
    char _unk0x00[0xD0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014117F850(void*);   // 0x000000014117F850
float sub_00000001412C78D0(void*);   // 0x00000001412C78D0
void* sub_00000001412CFE40(void*, void*);   // 0x00000001412CFE40
void* sub_00000001413EC4D0(void*, void*, void*, void*);   // 0x00000001413EC4D0

// 0x0000000141232F20
void* sub_0000000141232F20(Object_141232F20** pArg1, Object_141232F20* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_141232F20_1 tLocal2;
    sub_00000001413EC4D0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)208, tLocal2.p08);
        sub_000000014117F850(pLocal3);
    }
    else
    {
        Object_141232F20_2 tLocal4;
        sub_00000001412CFE40(tLocal2.p00, sub_000000014117F850(&tLocal4));
        sub_00000001412C78D0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
