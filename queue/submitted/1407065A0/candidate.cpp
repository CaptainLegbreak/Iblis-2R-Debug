// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407065A0;
struct Object_1407065A0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};

void sub_0000000140703050(void*, int, int, int, int, void*, void*, int);   // 0x0000000140703050
int sub_0000000140708840(void*, void*);   // 0x0000000140708840

// 0x00000001407065A0
void* sub_00000001407065A0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7)
{
    Object_1407065A0 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = -1;
    tLocal1.p10 = nullptr;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = nArg6;
    tLocal1.n20 = 0;
    if (nArg5 == 0)
        nArg5 = 0x583;
    nArg5 |= 0xA280;
    sub_0000000140703050(pArg1, nArg2, nArg3, nArg4, nArg5, (void*)sub_0000000140708840, &tLocal1, 0);
    if (!tLocal1.p00)
        tLocal1.p00 = tLocal1.p10;
    if (pArg7)
        *pArg7 = tLocal1.n20;
    return tLocal1.p00;
}
