// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D8330;
struct Object_1409D8330_1;
struct Object_1409D8330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409D8330
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0

// 0x00000001409D8330
int sub_00000001409D8330(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_1409D8330 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    Object_1409D8330_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    return !sub_0000000140A36AA0(pArg5, &tLocal1, &tLocal2, nArg6) ? 1 : 0;
}
