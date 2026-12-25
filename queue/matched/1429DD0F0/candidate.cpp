// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD0F0;
struct Object_1429DD0F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
};

void sub_000000014299C340(void*);   // 0x000000014299C340
int sub_00000001429DD090(void*, int, void*);   // 0x00000001429DD090
void sub_00000001429DD310(void*, int, float, float, float, float, void*, void*, void*, void*);   // 0x00000001429DD310
void sub_00000001429DD4B0(void*, float, void*, int, float, float, float, float, int, int, int, void*);   // 0x00000001429DD4B0

// 0x00000001429DD0F0
void sub_00000001429DD0F0(void** pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, float fArg6, float fArg7, float fArg8, float fArg9, int nArg10)
{
    void* pLocal1;
    int nLocal2 = sub_00000001429DD090(pArg1, nArg10, &pLocal1);
    int nLocal3;
    int nLocal4;
    sub_00000001429DD310(pArg1, nArg10, fArg6, fArg7, fArg8, fArg9, &nLocal3, &nLocal4, nullptr, nullptr);
    Object_1429DD0F0 tLocal5;
    tLocal5.p10 = pArg2;
    tLocal5.n00 = nArg3;
    tLocal5.n04 = nArg4;
    tLocal5.n08 = nArg5;
    if (tLocal5.n00 != 0 && tLocal5.n04 != 0)
        sub_00000001429DD4B0(&tLocal5, 0.35f, pLocal1, nLocal2, fArg6, fArg7, fArg8, fArg9, nLocal3, nLocal4, 1, *pArg1);
    sub_000000014299C340(pLocal1);
}
