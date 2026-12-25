// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143631AB0;
struct Object_143631AB0_1;
struct Object_143631AB0_1
{
    char _unk0x00[0x20];
};
struct Object_143631AB0
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143631370(void*);   // 0x0000000143631370
void* sub_0000000143632EF0(void*, void*);   // 0x0000000143632EF0

// 0x0000000143631AB0
void* sub_0000000143631AB0(Object_143631AB0* pArg1, Object_143631AB0_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143631AB0* pLocal1 = pArg1;
    Object_143631AB0* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)32, pArg1);
    Object_143631AB0_1* pLocal4 = pArg2;
    ++pArg2;
    void* pLocal5 = sub_0000000143631370(pLocal4);
    void* pLocal6 = sub_0000000143632EF0(pLocal3, pLocal5);
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal1);
        Object_143631AB0_1* pLocal8 = pArg2;
        ++pArg2;
        void* pLocal9 = sub_0000000143631370(pLocal8);
        sub_0000000143632EF0(pLocal7, pLocal9);
    }
    return pLocal6;
}
