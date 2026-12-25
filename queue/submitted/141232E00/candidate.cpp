// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141232E00;
struct Object_141232E00_1;
struct Object_141232E00_2;
struct Object_141232E00_2
{
    char _unk0x00[0xF0];
};
struct Object_141232E00_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_141232E00
{
    char _unk0x00[0xE8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014117F7F0(void*);   // 0x000000014117F7F0
void sub_00000001412C78A0(void*);   // 0x00000001412C78A0
void* sub_00000001412CFDD0(void*, void*);   // 0x00000001412CFDD0
void* sub_00000001413EC030(void*, void*, void*, void*);   // 0x00000001413EC030

// 0x0000000141232E00
void* sub_0000000141232E00(Object_141232E00** pArg1, Object_141232E00* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_141232E00_1 tLocal2;
    sub_00000001413EC030(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)232, tLocal2.p08);
        sub_000000014117F7F0(pLocal3);
    }
    else
    {
        Object_141232E00_2 tLocal4;
        sub_00000001412CFDD0(tLocal2.p00, sub_000000014117F7F0(&tLocal4));
        sub_00000001412C78A0(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
