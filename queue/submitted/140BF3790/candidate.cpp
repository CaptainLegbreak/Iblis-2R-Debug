// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF3790;
struct Object_140BF3790
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
};

int sub_0000000140BF3D90(void*, void*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
int sub_0000000140BF9FC0(void*, void*);   // 0x0000000140BF9FC0

// 0x0000000140BF3790
void* sub_0000000140BF3790(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int* pArg8)
{
    Object_140BF3790 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = -1;
    tLocal1.p10 = nullptr;
    tLocal1.n18 = nArg7;
    tLocal1.n1C = nArg7;
    tLocal1.n20 = 0;
    int nLocal2 = 0xA783;
    nLocal2 |= nArg6;
    sub_0000000140BF3D90(pArg1, pArg2, nArg3, nArg4, nArg5, nLocal2, (void*)sub_0000000140BF9FC0, &tLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x443);
    if (!tLocal1.p00)
        tLocal1.p00 = tLocal1.p10;
    if (pArg8)
        *pArg8 = tLocal1.n20;
    return tLocal1.p00;
}
