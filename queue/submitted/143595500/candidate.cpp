// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143595500;
struct Object_143595500_1;
struct Object_143595500_1
{
    char _unk0x00[0x80];
};
struct Object_143595500
{
    char _unk0x00[0x80];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143595860(void*, void*);   // 0x0000000143595860

// 0x0000000143595500
void* sub_0000000143595500(Object_143595500* pArg1, Object_143595500_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143595500* pLocal1 = pArg1;
    Object_143595500* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)128, pArg1);
    Object_143595500_1* pLocal4 = pArg2;
    void* pLocal5 = sub_0000000143595860(pLocal3, pLocal4);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal6 = sub_0000000140335550((void*)128, pLocal1);
        Object_143595500_1* pLocal7 = pArg2;
        sub_0000000143595860(pLocal6, pLocal7);
        ++pArg2;
    }
    return pLocal5;
}
