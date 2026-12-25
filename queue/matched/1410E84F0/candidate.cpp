// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E84F0;
struct Object_1410E84F0_1;
struct Object_1410E84F0_2;
struct Object_1410E84F0_2
{
    void* _unk0x00[10];
};
struct Object_1410E84F0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1410E84F0
{
    char _unk0x00[0x48];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141093380(void*);   // 0x0000000141093380
void* sub_00000001410EB3D0(void*);   // 0x00000001410EB3D0
void* sub_0000000141105550(void*, void*);   // 0x0000000141105550
void* sub_000000014110C890(void*, void*);   // 0x000000014110C890
void* sub_000000014112B130(void*, void*, void*, void*);   // 0x000000014112B130

// 0x00000001410E84F0
void* sub_00000001410E84F0(Object_1410E84F0** pArg1, Object_1410E84F0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1410E84F0_1 tLocal2;
    sub_000000014112B130(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)72, tLocal2.p08);
        void* pLocal4 = sub_00000001410EB3D0(pArg3);
        sub_0000000141105550(pLocal3, pLocal4);
    }
    else
    {
        Object_1410E84F0_2 tLocal5;
        sub_000000014110C890(tLocal2.p00, sub_0000000141105550(&tLocal5, sub_00000001410EB3D0(pArg3)));
        sub_0000000141093380(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
