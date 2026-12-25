// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E7A20;
struct Object_1410E7A20_1;
struct Object_1410E7A20_2;
struct Object_1410E7A20_2
{
    void* _unk0x00[5];
};
struct Object_1410E7A20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1410E7A20
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001410933B0(void*);   // 0x00000001410933B0
void* sub_00000001410C3BC0(void*);   // 0x00000001410C3BC0
void* sub_000000014110C9C0(void*, void*);   // 0x000000014110C9C0
void* sub_000000014112B9D0(void*, void*, void*, void*);   // 0x000000014112B9D0

// 0x00000001410E7A20
void* sub_00000001410E7A20(Object_1410E7A20** pArg1, Object_1410E7A20* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1410E7A20_1 tLocal2;
    sub_000000014112B9D0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)32, tLocal2.p08);
        sub_00000001410C3BC0(pLocal3);
    }
    else
    {
        Object_1410E7A20_2 tLocal4;
        sub_000000014110C9C0(tLocal2.p00, sub_00000001410C3BC0(&tLocal4));
        sub_00000001410933B0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
