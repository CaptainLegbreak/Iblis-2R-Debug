// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F1600;
struct Object_1443F1600_1;
struct Object_1443F1600_2;
struct Object_1443F1600_2
{
    char _unk0x00[0x60];
};
struct Object_1443F1600_1
{
    char _unk0x00[0x18];
};
struct Object_1443F1600
{
    char _unk0x00[0x1A8];
    void** p1A8;                            // 0x1A8
    char _unk0x1B0[0xA8];
    int n258;                               // 0x258
};

extern int g_0000000148A31B10[];   // 0x0000000148A31B10
extern Object_1443F1600_1 g_0000000148A32B80[];   // 0x0000000148A32B80
extern Object_1443F1600_2 g_0000000148A32BE0[];   // 0x0000000148A32BE0
bool sub_00000001443F0BB0(void*, int);   // 0x00000001443F0BB0
int sub_00000001443F0C00(void*);   // 0x00000001443F0C00

// 0x00000001443F1600
void* sub_00000001443F1600(Object_1443F1600* pArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1->p1A8[0];
    if (sub_00000001443F0C00(pLocal1) || nArg3 != 0 || pArg1->n258 != 0)
        return &g_0000000148A32B80[(unsigned long long)(unsigned int)nArg2];
    else
    {
        bool bLocal2 = sub_00000001443F0BB0(pLocal1, nArg4);
        return (void*)((long long)(&g_0000000148A32BE0[(unsigned long long)(unsigned int)nArg2]) + (long long)g_0000000148A31B10[(unsigned long long)bLocal2] * 24);
    }
}
