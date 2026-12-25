// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AAB40;
struct Object_1433AAB40_1;
struct Object_1433AAB40_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433AAB40
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x78];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000143365DC0(void*, void*);   // 0x0000000143365DC0
void sub_0000000143371E60(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143371E60

// 0x00000001433AAB40
void sub_00000001433AAB40(Object_1433AAB40* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433AAB40_1** pArg6)
{
    sub_0000000143371E60(&pArg1->nD8, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365DC0(pArg1->p58, pArg6[(unsigned long long)nLocal1]->p68);
    }
}
