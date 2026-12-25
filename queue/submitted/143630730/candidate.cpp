// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143630730;
struct Object_143630730_1;
struct Object_143630730_1
{
    char _unk0x00[0x48];
};
struct Object_143630730
{
    char _unk0x00[0x48];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143632C50(void*, void*);   // 0x0000000143632C50

// 0x0000000143630730
void* sub_0000000143630730(Object_143630730* pArg1, Object_143630730_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143630730* pLocal1 = pArg1;
    Object_143630730* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)72, pArg1);
    Object_143630730_1* pLocal4 = pArg2;
    ++pArg2;
    void* pLocal5 = sub_0000000143632C50(pLocal3, pLocal4);
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal6 = sub_0000000140335550((void*)72, pLocal1);
        Object_143630730_1* pLocal7 = pArg2;
        ++pArg2;
        sub_0000000143632C50(pLocal6, pLocal7);
    }
    return pLocal5;
}
