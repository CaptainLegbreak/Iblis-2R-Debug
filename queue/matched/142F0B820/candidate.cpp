// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0B820;
struct Object_142F0B820_1;
struct Object_142F0B820_2;
struct Object_142F0B820_3;
struct Object_142F0B820_3
{
    void* _unk0x00[5];
};
struct Object_142F0B820_2
{
    char _unk0x00[0x28];
};
struct Object_142F0B820_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142F0B820
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F0C3D0(void*);   // 0x0000000142F0C3D0
void* sub_0000000142F0EA90(void*, void*);   // 0x0000000142F0EA90
void* sub_0000000142F14B50(void*, void*, void*, void*);   // 0x0000000142F14B50

// 0x0000000142F0B820
void* sub_0000000142F0B820(Object_142F0B820** pArg1, Object_142F0B820* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142F0B820_1 tLocal2;
    sub_0000000142F14B50(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_142F0B820_2* pLocal3 = (Object_142F0B820_2*)sub_0000000140335550((void*)40, tLocal2.p08);
        *pLocal3 = *(Object_142F0B820_2*)sub_0000000142F0C3D0(pArg3);
    }
    else
    {
        Object_142F0B820_3 tLocal4;
        tLocal4 = *(Object_142F0B820_3*)sub_0000000142F0C3D0(pArg3);
        sub_0000000142F0EA90(tLocal2.p00, &tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
