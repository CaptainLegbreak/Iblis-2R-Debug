// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B9390;
struct Object_1430B9390_1;
struct Object_1430B9390_2;
struct Object_1430B9390_2
{
    char _unk0x00[0x210];
};
struct Object_1430B9390_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_1430B9390
{
    char _unk0x00[0x210];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430B88D0(void*);   // 0x00000001430B88D0
float sub_00000001430BA2B0(void*);   // 0x00000001430BA2B0
void* sub_00000001430BA450(void*, void*);   // 0x00000001430BA450
void* sub_00000001430BC360(void*, void*, void*, void*);   // 0x00000001430BC360

// 0x00000001430B9390
void* sub_00000001430B9390(Object_1430B9390** pArg1, Object_1430B9390* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1430B9390_1 tLocal2;
    sub_00000001430BC360(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)528, tLocal2.p08);
        sub_00000001430B88D0(pLocal3);
    }
    else
    {
        Object_1430B9390_2 tLocal4;
        sub_00000001430BA450(tLocal2.p00, sub_00000001430B88D0(&tLocal4));
        sub_00000001430BA2B0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
