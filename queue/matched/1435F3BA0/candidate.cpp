// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F3BA0;
struct Object_1435F3BA0_1;
struct Object_1435F3BA0_2;
struct Object_1435F3BA0_2
{
    char _unk0x00[0x1E];
};
struct Object_1435F3BA0_1
{
    Object_1435F3BA0_2* p00;                // 0x00
    char _unk0x08[0x8];
};
struct Object_1435F3BA0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
};

bool sub_00000001435F1E80(void*);   // 0x00000001435F1E80
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30

// 0x00000001435F3BA0
int sub_00000001435F3BA0(Object_1435F3BA0* pArg1, void* pArg2, Object_1435F3BA0_1* pArg3)
{
    if (!sub_00000001435F1E80(pArg1))
        return 6;
    if (pArg1->n28 == 2)
        return 5;
    Object_1435F3BA0_1 tLocal1;
    tLocal1 = *pArg3;
    ++tLocal1.p00;
    void* pLocal2 = &pArg1->n58;
    int nLocal3 = sub_0000000143616D30(pLocal2, pArg2, 0, &tLocal1, 0);
    if (nLocal3 == 2 || nLocal3 == 3)
        nLocal3 = 0;
    return nLocal3;
}
