// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417520;
struct Object_143417520
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    char _unk0x50[0x20];
    long long n70;                          // 0x70
};

extern char g_00000001481D6828[];   // 0x00000001481D6828
char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143418C30(void*, int, void*);   // 0x0000000143418C30
char sub_000000014341EAB0(int);   // 0x000000014341EAB0

// 0x0000000143417520
void* sub_0000000143417520(Object_143417520* pArg1, void* pArg2, long long nArg3, int* pArg4)
{
    if (sub_0000000143417290(*pArg4))
        return nullptr;
    if (!pArg2 && nArg3 == 0)
        pArg2 = g_00000001481D6828;
    if (!pArg2 || nArg3 < -1 || nArg3 > 0x7FFFFFFF)
    {
        *pArg4 = 1;
        return nullptr;
    }
    pArg1 = (Object_143417520*)sub_0000000143418C30(pArg1, 0, pArg4);
    if (sub_000000014341EAB0(*pArg4))
    {
        pArg1->p38 = (void*)"p";
        pArg1->p48 = pArg2;
        pArg1->n08 = 4;
        if (nArg3 == -1)
            pArg1->n08 |= 2;
        pArg1->n70 = nArg3;
        pArg1->p30 = pArg2;
        pArg1->p20 = nullptr;
        pArg1->n10 = nArg3 >= 0 ? nArg3 : 0;
        pArg1->n2C = (int)pArg1->n10;
        pArg1->n28 = 0;
        pArg1->n1C = pArg1->n2C;
    }
    return pArg1;
}
