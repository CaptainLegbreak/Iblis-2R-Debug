// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143631790;
struct Object_143631790_1;
struct Object_143631790_1
{
    char _unk0x00[0x18];
};
struct Object_143631790
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143631330(void*);   // 0x0000000143631330
void* sub_00000001436322B0(void*, void*);   // 0x00000001436322B0

// 0x0000000143631790
void* sub_0000000143631790(Object_143631790* pArg1, Object_143631790_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143631790* pLocal1 = pArg1;
    Object_143631790* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)24, pArg1);
    Object_143631790_1* pLocal4 = pArg2;
    ++pArg2;
    void* pLocal5 = sub_0000000143631330(pLocal4);
    void* pLocal6 = sub_00000001436322B0(pLocal3, pLocal5);
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)24, pLocal1);
        Object_143631790_1* pLocal8 = pArg2;
        ++pArg2;
        void* pLocal9 = sub_0000000143631330(pLocal8);
        sub_00000001436322B0(pLocal7, pLocal9);
    }
    return pLocal6;
}
