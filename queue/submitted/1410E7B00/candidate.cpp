// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E7B00;
struct Object_1410E7B00_1;
struct Object_1410E7B00_2;
struct Object_1410E7B00_2
{
    void* _unk0x00[3];
};
struct Object_1410E7B00_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1410E7B00
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141093440(void*);   // 0x0000000141093440
void* sub_00000001410C66B0(void*);   // 0x00000001410C66B0
void* sub_000000014110CB80(void*, void*);   // 0x000000014110CB80
void* sub_000000014112C710(void*, void*, void*, void*);   // 0x000000014112C710

// 0x00000001410E7B00
void* sub_00000001410E7B00(Object_1410E7B00** pArg1, Object_1410E7B00* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1410E7B00_1 tLocal2;
    sub_000000014112C710(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)24, tLocal2.p08);
        sub_00000001410C66B0(pLocal3);
    }
    else
    {
        Object_1410E7B00_2 tLocal4;
        sub_000000014110CB80(tLocal2.p00, sub_00000001410C66B0(&tLocal4));
        sub_0000000141093440(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
