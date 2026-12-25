// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417910;
struct Object_143417910_1;
struct Object_143417910_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143417910
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    Object_143417910_1* p30;                // 0x30
    void* p38;                              // 0x38
    Object_143417910_1* p40;                // 0x40
    void* p48;                              // 0x48
    Object_143417910_1* p50;                // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x10];
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143418C30(void*, int, void*);   // 0x0000000143418C30
char sub_000000014341EAB0(int);   // 0x000000014341EAB0
int sub_000000014341EB60(void*);   // 0x000000014341EB60
int sub_000000014341EC30(void*);   // 0x000000014341EC30

// 0x0000000143417910
void* sub_0000000143417910(Object_143417910* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143417290(*pArg3))
        return nullptr;
    if (sub_000000014341EC30(pArg2) > 0)
    {
        *pArg3 = 16;
        return nullptr;
    }
    int nLocal1 = 64;
    pArg1 = (Object_143417910*)sub_0000000143418C30(pArg1, nLocal1, pArg3);
    if (sub_000000014341EAB0(*pArg3))
    {
        pArg1->p38 = (void*)"p";
        pArg1->p48 = pArg2;
        pArg1->n08 = 0;
        pArg1->p70 = (void*)(long long)sub_000000014341EB60(pArg2);
        pArg1->p50 = pArg1->p40;
        pArg1->n78 = -1;
        pArg1->p58 = &pArg1->p40->n20;
        pArg1->n7C = -1;
        pArg1->p30 = pArg1->p50;
        pArg1->p20 = (void*)-1;
        pArg1->n28 = 1;
        pArg1->p10 = nullptr;
        pArg1->n2C = 0;
        pArg1->n1C = pArg1->n28;
    }
    return pArg1;
}
