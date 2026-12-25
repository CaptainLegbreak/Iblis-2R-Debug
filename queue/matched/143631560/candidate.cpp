// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143631560;
struct Object_143631560_1;
struct Object_143632D50;
struct Object_143632D50_1;
struct Object_143631560_1
{
    char _unk0x00[0x40];
};
struct Object_143631560
{
    char _unk0x00[0x40];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143631310(void*);   // 0x0000000143631310
void* sub_0000000143632D50(Object_143632D50*, Object_143632D50_1*);   // 0x0000000143632D50

// 0x0000000143631560
void* sub_0000000143631560(Object_143631560* pArg1, Object_143631560_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_143631560* pLocal1 = pArg1;
    Object_143631560* pLocal2 = &pLocal1[(long long)pArg3];
    Object_143632D50* pLocal3 = (Object_143632D50*)sub_0000000140335550((void*)64, pArg1);
    Object_143631560_1* pLocal4 = pArg2;
    ++pArg2;
    Object_143632D50_1* pLocal5 = (Object_143632D50_1*)sub_0000000143631310(pLocal4);
    void* pLocal6 = sub_0000000143632D50(pLocal3, pLocal5);
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        Object_143632D50* pLocal7 = (Object_143632D50*)sub_0000000140335550((void*)64, pLocal1);
        Object_143631560_1* pLocal8 = pArg2;
        ++pArg2;
        Object_143632D50_1* pLocal9 = (Object_143632D50_1*)sub_0000000143631310(pLocal8);
        sub_0000000143632D50(pLocal7, pLocal9);
    }
    return pLocal6;
}
