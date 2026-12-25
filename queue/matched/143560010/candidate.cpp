// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143560010;
struct Object_143560010_1;
struct Object_143560010_1
{
    char _unk0x00[0x48];
};
struct Object_143560010
{
    char _unk0x00[0x48];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014355FFE0(void*);   // 0x000000014355FFE0
void* sub_0000000143560840(void*, void*);   // 0x0000000143560840

// 0x0000000143560010
void* sub_0000000143560010(Object_143560010* pArg1, Object_143560010_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143560010* pLocal1 = pArg1;
    Object_143560010* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)72, pArg1);
    Object_143560010_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014355FFE0(pLocal4);
    void* pLocal6 = sub_0000000143560840(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal1);
        Object_143560010_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014355FFE0(pLocal8);
        sub_0000000143560840(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
