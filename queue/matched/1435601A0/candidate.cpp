// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435601A0;
struct Object_1435601A0_1;
struct Object_1435601A0_1
{
    char _unk0x00[0x80];
};
struct Object_1435601A0
{
    char _unk0x00[0x80];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014355FFF0(void*);   // 0x000000014355FFF0
void* sub_00000001435608E0(void*, void*);   // 0x00000001435608E0

// 0x00000001435601A0
void* sub_00000001435601A0(Object_1435601A0* pArg1, Object_1435601A0_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_1435601A0* pLocal1 = pArg1;
    Object_1435601A0* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)128, pArg1);
    Object_1435601A0_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014355FFF0(pLocal4);
    void* pLocal6 = sub_00000001435608E0(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)128, pLocal1);
        Object_1435601A0_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014355FFF0(pLocal8);
        sub_00000001435608E0(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
