// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437F2E30;
struct Object_1437F2E30_1;
struct Object_1437F2E30_1
{
    char _unk0x00[0xA4];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x8];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
};
struct Object_1437F2E30
{
    char _unk0x00[0x28];
    Object_1437F2E30_1* p28;                // 0x28
};

int sub_00000001437F3900(void*);   // 0x00000001437F3900
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437F2E30
int sub_00000001437F2E30(Object_1437F2E30* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (sub_00000001437F3900(pArg1))
        return -2;
    Object_1437F2E30_1* pLocal1 = pArg1->p28;
    pLocal1->nB4 = nArg2;
    pLocal1->nA8 = nArg3;
    pLocal1->nB8 = nArg4;
    pLocal1->nA4 = nArg5;
    return 0;
}
