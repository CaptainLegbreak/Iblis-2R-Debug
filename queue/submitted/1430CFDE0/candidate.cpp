// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430CFDE0;
struct Object_1430CFDE0_1;
struct Object_1430CFDE0_2;
struct Object_1430CFDE0_3;
struct Object_1430CFDE0_4;
struct Object_1430CFDE0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1430CFDE0_3
{
    void* _unk0x00[2];
};
struct Object_1430CFDE0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_1430CFDE0_1
{
    void* _unk0x00[2];
};
struct Object_1430CFDE0
{
    char _unk0x00[0xC];
};

void* sub_0000000142CC0070(void*, void*, float, int);   // 0x0000000142CC0070
void* sub_00000001430D0630(void*, void*, int);   // 0x00000001430D0630

// 0x00000001430CFDE0
void* sub_00000001430CFDE0(void* pArg1, Object_1430CFDE0_4* pArg2, void* pArg3, float fArg4)
{
    Object_1430CFDE0 tLocal1;
    Object_1430CFDE0_1 tLocal2;
    tLocal1 = *(Object_1430CFDE0*)sub_0000000142CC0070(&tLocal2, pArg3, fArg4, 0);
    Object_1430CFDE0_2 tLocal3;
    Object_1430CFDE0_3 tLocal4;
    tLocal3 = *(Object_1430CFDE0_2*)sub_00000001430D0630(&tLocal4, &tLocal1, 1);
    pArg2->n00 = tLocal3.n00;
    pArg2->n04 = tLocal3.n04;
    pArg2->n08 = 1;
    return pArg2;
}
