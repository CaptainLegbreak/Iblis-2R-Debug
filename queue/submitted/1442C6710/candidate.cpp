// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2540_1;
struct Object_1442C6710;
struct Object_1442C6710_1;
struct Object_1442C6710_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1442C6710
{
    char _unk0x00[0x230];
    Object_1442C6710_1 at230[1];            // 0x230
};
struct Object_1442C2540_1
{
    char _unk0x00[0x188];
    Object_1442C6710* p188;                 // 0x188
};

extern char g_0000000148A30C9C[];   // 0x0000000148A30C9C
int sub_00000001442C1D60(void*, int);   // 0x00000001442C1D60
int sub_00000001442C1F20(void*, void*, void*);   // 0x00000001442C1F20
void* sub_00000001442C2540(Object_1442C2540_1*, int);   // 0x00000001442C2540
int sub_00000001442C65E0(void*, int, int, int);   // 0x00000001442C65E0

// 0x00000001442C6710
int sub_00000001442C6710(Object_1442C2540_1* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = sub_00000001442C65E0(pArg1, nArg2, nArg3, nArg7);
    unsigned char* pLocal2 = (unsigned char*)sub_00000001442C2540(pArg1, nLocal1);
    Object_1442C6710* pLocal3 = pArg1->p188;
    int nLocal4;
    if (nArg5 != 0 && nArg6 != 0)
        nLocal4 = sub_00000001442C1F20(pArg4, g_0000000148A30C9C, pLocal2);
    else if (nArg5 == 0 && nArg6 != 0)
        nLocal4 = sub_00000001442C1D60(pArg4, pLocal2[1]) ? 3 : 1;
    else if (nArg5 != 0 && nArg6 == 0)
        nLocal4 = sub_00000001442C1D60(pArg4, pLocal2[2]) ? 3 : 2;
    else
        nLocal4 = 3;
    if (pLocal3)
        ++(&pLocal3->at230[nLocal1])->an00[nLocal4];
    return nLocal4;
}
