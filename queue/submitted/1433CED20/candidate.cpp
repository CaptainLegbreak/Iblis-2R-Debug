// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CED20;
struct Object_1433CED20
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

bool sub_00000001433CCF00(void*, void*, void*, int);   // 0x00000001433CCF00

// 0x00000001433CED20
bool sub_00000001433CED20(void* pArg1, Object_1433CED20* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = nLocal1;
    nLocal1 = (unsigned char)(nLocal2 & sub_00000001433CCF00(pArg1, pArg2, pArg3, nArg4));
    nLocal1 &= pArg2->p90 ? 1 : 0;
    return *(bool*)&nLocal1;
}
