// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143054E70;
struct Object_143054E70_1;
struct Object_143054E70_2;
struct Object_143054E70_2
{
    char _unk0x00[0x130];
};
struct Object_143054E70_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_143054E70
{
    char _unk0x00[0x130];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014304BF20(void*);   // 0x000000014304BF20
void sub_000000014305A370(void*);   // 0x000000014305A370
void* sub_000000014305AC30(void*, void*);   // 0x000000014305AC30
void* sub_0000000143066AF0(void*, void*, void*, void*);   // 0x0000000143066AF0

// 0x0000000143054E70
void* sub_0000000143054E70(Object_143054E70** pArg1, Object_143054E70* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143054E70_1 tLocal2;
    sub_0000000143066AF0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)304, tLocal2.p08);
        sub_000000014304BF20(pLocal3);
    }
    else
    {
        Object_143054E70_2 tLocal4;
        sub_000000014305AC30(tLocal2.p00, sub_000000014304BF20(&tLocal4));
        sub_000000014305A370(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
