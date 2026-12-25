// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434125E0;
struct Object_1434125E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
};

int sub_000000014340F670(void*, unsigned int, void*, void*, void*, void*, void*);   // 0x000000014340F670
int sub_0000000143413820(void*, void*, void*, int, void*, void*, int, int, void*);   // 0x0000000143413820

// 0x00000001434125E0
int sub_00000001434125E0(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_1434125E0 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    tLocal1.n14 = 0;
    tLocal1.n18 = 0;
    tLocal1.n1C = 0;
    tLocal1.n1D = 0;
    tLocal1.n1E = 0;
    tLocal1.n1F = 0;
    tLocal1.p00 = pArg4;
    tLocal1.n10 = nArg5;
    return sub_0000000143413820(pArg1, (void*)sub_000000014340F670, pArg2, nArg3, pArg4, &tLocal1, 0, nArg5, pArg6);
}
