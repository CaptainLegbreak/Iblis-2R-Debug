// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A70B0;
struct Object_1433A70B0_1;
struct Object_1433A70B0_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A70B0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x110];
    unsigned char n170;                     // 0x170
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_0000000143371320(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143371320

// 0x00000001433A70B0
void sub_00000001433A70B0(Object_1433A70B0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433A70B0_1** pArg6)
{
    sub_0000000143371320(&pArg1->n170, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365CF0(pArg1->p58, pArg6[(unsigned long long)nLocal1]->p68);
    }
}
