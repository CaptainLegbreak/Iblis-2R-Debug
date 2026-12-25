// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141030700;
struct Object_1410330A0;
struct Object_1410330A0_1;
struct Object_1410330A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_1410330A0
{
    char _unk0x00[0x40];
};
struct Object_141030700
{
    char _unk0x00[0x40];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141030700(Object_141030700*);   // 0x0000000141030700
float sub_0000000141035270(void*);   // 0x0000000141035270
void* sub_00000001410357F0(void*, void*);   // 0x00000001410357F0
void* sub_000000014103B3C0(void*, void*, void*, void*);   // 0x000000014103B3C0

// 0x00000001410330A0
void* sub_00000001410330A0(Object_1410330A0** pArg1, Object_1410330A0* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1410330A0_1 tLocal2;
    sub_000000014103B3C0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_141030700* pLocal3 = (Object_141030700*)sub_0000000140335550((void*)64, tLocal2.p08);
        sub_0000000141030700(pLocal3);
    }
    else
    {
        Object_141030700 tLocal4;
        sub_00000001410357F0(tLocal2.p00, sub_0000000141030700(&tLocal4));
        sub_0000000141035270(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
