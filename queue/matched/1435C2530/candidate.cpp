// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C2530;
struct Object_1435C2530_1;
struct Object_1435C3C60;
struct Object_1435C3C60_2;
struct Object_1435C2530_1
{
    char _unk0x00[0x58];
};
struct Object_1435C2530
{
    char _unk0x00[0x58];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435C1F30(void*);   // 0x00000001435C1F30
void* sub_00000001435C3C60(Object_1435C3C60*, Object_1435C3C60_2*);   // 0x00000001435C3C60

// 0x00000001435C2530
void* sub_00000001435C2530(Object_1435C2530* pArg1, Object_1435C2530_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_1435C2530* pLocal1 = pArg1;
    Object_1435C2530* pLocal2 = &pLocal1[(long long)pArg3];
    Object_1435C3C60* pLocal3 = (Object_1435C3C60*)sub_0000000140335550((void*)88, pArg1);
    Object_1435C2530_1* pLocal4 = pArg2;
    Object_1435C3C60_2* pLocal5 = (Object_1435C3C60_2*)sub_00000001435C1F30(pLocal4);
    void* pLocal6 = sub_00000001435C3C60(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        Object_1435C3C60* pLocal7 = (Object_1435C3C60*)sub_0000000140335550((void*)88, pLocal1);
        Object_1435C2530_1* pLocal8 = pArg2;
        Object_1435C3C60_2* pLocal9 = (Object_1435C3C60_2*)sub_00000001435C1F30(pLocal8);
        sub_00000001435C3C60(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
