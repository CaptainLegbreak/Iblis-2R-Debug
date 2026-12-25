// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0B6E0;
struct Object_142F0B6E0_1;
struct Object_142F0B6E0_2;
struct Object_142F0B6E0_3;
struct Object_142F0B6E0_3
{
    char _unk0x00[0x20];
};
struct Object_142F0B6E0_2
{
    char _unk0x00[0x20];
};
struct Object_142F0B6E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_142F0B6E0
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F0C3C0(void*);   // 0x0000000142F0C3C0
void* sub_0000000142F0E9C0(void*, void*);   // 0x0000000142F0E9C0
void* sub_0000000142F14700(void*, void*, void*, void*);   // 0x0000000142F14700

// 0x0000000142F0B6E0
void* sub_0000000142F0B6E0(Object_142F0B6E0** pArg1, Object_142F0B6E0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142F0B6E0_1 tLocal2;
    sub_0000000142F14700(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_142F0B6E0_2* pLocal3 = (Object_142F0B6E0_2*)sub_0000000140335550((void*)32, tLocal2.p08);
        *pLocal3 = *(Object_142F0B6E0_2*)sub_0000000142F0C3C0(pArg3);
    }
    else
    {
        Object_142F0B6E0_3 tLocal4;
        tLocal4 = *(Object_142F0B6E0_3*)sub_0000000142F0C3C0(pArg3);
        sub_0000000142F0E9C0(tLocal2.p00, &tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
