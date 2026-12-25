// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540060;
struct Object_143540060_1;
struct Object_143540060_1
{
    char _unk0x00[0x30];
};
struct Object_143540060
{
    char _unk0x00[0x30];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143541BF0(void*, void*);   // 0x0000000143541BF0

// 0x0000000143540060
void* sub_0000000143540060(Object_143540060* pArg1, Object_143540060_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143540060* pLocal1 = pArg1;
    Object_143540060* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)48, pArg1);
    Object_143540060_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014353FA90(pLocal4);
    void* pLocal6 = sub_0000000143541BF0(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)48, pLocal1);
        Object_143540060_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014353FA90(pLocal8);
        sub_0000000143541BF0(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
