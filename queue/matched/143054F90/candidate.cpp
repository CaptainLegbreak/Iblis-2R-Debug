// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143054F90;
struct Object_143054F90_1;
struct Object_143054F90_2;
struct Object_143054F90_2
{
    char _unk0x00[0x38];
};
struct Object_143054F90_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_143054F90
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014304BF60(void*);   // 0x000000014304BF60
void sub_000000014305A3A0(void*);   // 0x000000014305A3A0
void* sub_000000014305ACA0(void*, void*);   // 0x000000014305ACA0
void* sub_0000000143066F90(void*, void*, void*, void*);   // 0x0000000143066F90

// 0x0000000143054F90
void* sub_0000000143054F90(Object_143054F90** pArg1, Object_143054F90* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143054F90_1 tLocal2;
    sub_0000000143066F90(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)56, tLocal2.p08);
        sub_000000014304BF60(pLocal3);
    }
    else
    {
        Object_143054F90_2 tLocal4;
        sub_000000014305ACA0(tLocal2.p00, sub_000000014304BF60(&tLocal4));
        sub_000000014305A3A0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
