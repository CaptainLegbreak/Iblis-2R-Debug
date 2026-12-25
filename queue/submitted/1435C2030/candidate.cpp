// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C2030;
struct Object_1435C2030_1;
struct Object_1435C2030_1
{
    char _unk0x00[0x28];
};
struct Object_1435C2030
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435C1E90(void*);   // 0x00000001435C1E90
void* sub_00000001435C3B40(void*, void*);   // 0x00000001435C3B40

// 0x00000001435C2030
void* sub_00000001435C2030(Object_1435C2030* pArg1, Object_1435C2030_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_1435C2030* pLocal1 = pArg1;
    Object_1435C2030* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)40, pArg1);
    Object_1435C2030_1* pLocal4 = pArg2;
    void* pLocal5 = sub_00000001435C1E90(pLocal4);
    void* pLocal6 = sub_00000001435C3B40(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)40, pLocal1);
        Object_1435C2030_1* pLocal8 = pArg2;
        void* pLocal9 = sub_00000001435C1E90(pLocal8);
        sub_00000001435C3B40(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
