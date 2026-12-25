// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415358E0;
struct Object_1415358E0_1;
struct Object_1415358E0_1
{
    char _unk0x00[0x20];
};
struct Object_1415358E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_00000001415340F0(void*, void*, void*, void*);   // 0x00000001415340F0
void* sub_0000000141534AC0(void*);   // 0x0000000141534AC0
void* sub_0000000141537410(void*, void*, void*, void*);   // 0x0000000141537410
void* sub_0000000141538BF0(void*, void*);   // 0x0000000141538BF0
void sub_000000014153AD70(void*, void*, void*);   // 0x000000014153AD70

// 0x00000001415358E0
void sub_00000001415358E0(Object_1415358E0* pArg1, void* pArg2)
{
    Object_1415358E0* pLocal1 = pArg1;
    Object_1415358E0_1** pLocal2 = (Object_1415358E0_1**)(&pLocal1->n08);
    Object_1415358E0_1** pLocal3 = (Object_1415358E0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000141534AC0(pArg1);
    void* pLocal6 = sub_0000000141538BF0(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000141537410(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000141534AC0(pArg1);
        sub_000000014153AD70(pLocal7, pLocal6, pArg2);
    }
    sub_00000001415340F0(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
