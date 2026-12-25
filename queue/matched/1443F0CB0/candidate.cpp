// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F0CB0;
struct Object_1443F0CB0
{
    char _unk0x00[0x1A8];
    void** p1A8;                            // 0x1A8
    char _unk0x1B0[0xA8];
    int n258;                               // 0x258
};

extern int g_0000000148A31B10[];   // 0x0000000148A31B10
bool sub_00000001443F0BB0(void*, int);   // 0x00000001443F0BB0
int sub_00000001443F0C00(void*);   // 0x00000001443F0C00

// 0x00000001443F0CB0
int sub_00000001443F0CB0(int nArg1, Object_1443F0CB0* pArg2, int nArg3)
{
    void* pLocal1 = pArg2->p1A8[0];
    if (nArg1 != 0 || pArg2->n258 != 0 || sub_00000001443F0C00(pLocal1))
        return 0;
    return g_0000000148A31B10[(unsigned long long)sub_00000001443F0BB0(pLocal1, nArg3)];
}
