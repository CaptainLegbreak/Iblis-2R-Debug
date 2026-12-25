// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540240;
struct Object_143540240_1;
struct Object_143540240_1
{
    char _unk0x00[0x20];
};
struct Object_143540240
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353FAB0(void*);   // 0x000000014353FAB0
void* String_140AB6270(void*, void*);   // 0x0000000143541E60

// 0x0000000143540240
void* sub_0000000143540240(Object_143540240* pArg1, Object_143540240_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143540240* pLocal1 = pArg1;
    Object_143540240* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)32, pArg1);
    Object_143540240_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014353FAB0(pLocal4);
    void* pLocal6 = String_140AB6270(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal1);
        Object_143540240_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014353FAB0(pLocal8);
        String_140AB6270(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
