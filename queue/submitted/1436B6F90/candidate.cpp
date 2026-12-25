// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B6F90;
struct Object_1436B6F90
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
    char _unk0x1E0[0x958];
    void* pB38;                             // 0xB38
    char _unk0xB40[0x2C];
    int nB6C;                               // 0xB6C
    char _unk0xB70[0x148];
    int nCB8;                               // 0xCB8
    unsigned char nCBC;                     // 0xCBC
};

extern char g_0000000149AE0B44[];   // 0x0000000149AE0B44
int sub_000000014369C6A0(void*, void*, ...);   // 0x000000014369C6A0
int sub_00000001436B73C0(void*);   // 0x00000001436B73C0

// 0x00000001436B6F90
int sub_00000001436B6F90(Object_1436B6F90* pArg1)
{
    pArg1->pB38 = nullptr;
    int nLocal1 = sub_00000001436B73C0(pArg1);
    if (nLocal1 != 0)
        return nLocal1;
    if (!(pArg1->nB6C & 0x10) && !pArg1->nCBC)
        sub_000000014369C6A0(pArg1->p1D8, g_0000000149AE0B44);
    pArg1->nCB8 = 0;
    return 0;
}
