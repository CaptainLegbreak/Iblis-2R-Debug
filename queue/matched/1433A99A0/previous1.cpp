// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A99A0;
struct Object_1433A99A0_1;
struct Object_1433A99A0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433A99A0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x98];
    unsigned char nF8;                      // 0xF8
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014336FA60(void*, unsigned int, unsigned int, int, int, void*);   // 0x000000014336FA60

// 0x00000001433A99A0
void sub_00000001433A99A0(Object_1433A99A0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433A99A0_1** pArg6)
{
    sub_000000014336FA60(&pArg1->nF8, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365CF0(pArg1->p58, pArg6[(unsigned long long)nLocal1]->p48);
    }
}
