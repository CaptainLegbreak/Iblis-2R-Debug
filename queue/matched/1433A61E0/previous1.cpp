// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A61E0;
struct Object_1433A61E0_1;
struct Object_1433A61E0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433A61E0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0xF0];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014336FCA0(void*, unsigned int, unsigned int, int, int, void*);   // 0x000000014336FCA0

// 0x00000001433A61E0
void sub_00000001433A61E0(Object_1433A61E0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433A61E0_1** pArg6)
{
    sub_000000014336FCA0(&pArg1->n130, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365E10(pArg1->p38, pArg6[(unsigned long long)nLocal1]->p48);
    }
}
