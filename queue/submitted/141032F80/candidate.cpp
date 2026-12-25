// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141032F80;
struct Object_141032F80_1;
struct Object_141032F80_2;
struct Object_141032F80_2
{
    char _unk0x00[0xB0];
};
struct Object_141032F80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_141032F80
{
    char _unk0x00[0xB0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410306A0(void*);   // 0x00000001410306A0
void sub_0000000141035240(void*);   // 0x0000000141035240
void* sub_0000000141035780(void*, void*);   // 0x0000000141035780
void* sub_000000014103AF20(void*, void*, void*, void*);   // 0x000000014103AF20

// 0x0000000141032F80
void* sub_0000000141032F80(Object_141032F80** pArg1, Object_141032F80* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_141032F80_1 tLocal2;
    sub_000000014103AF20(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)176, tLocal2.p08);
        sub_00000001410306A0(pLocal3);
    }
    else
    {
        Object_141032F80_2 tLocal4;
        sub_0000000141035780(tLocal2.p00, sub_00000001410306A0(&tLocal4));
        sub_0000000141035240(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
