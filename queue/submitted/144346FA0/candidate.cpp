// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144346FA0;
struct Object_144346FA0_1;
struct Object_144346FA0_1
{
    char _unk0x00[0x100];
};
struct Object_144346FA0
{
    char _unk0x00[0x220];
};

extern short g_0000000148A2DA78[];   // 0x0000000148A2DA78
int sub_0000000144347D60(void*, int, void*, int, void*);   // 0x0000000144347D60
void sub_00000001443485A0(unsigned char*, short*, int, int, int, int, unsigned char*);   // 0x00000001443485A0
void sub_00000001443486B0(void*, void*, int, int, int, int, void*);   // 0x00000001443486B0

// 0x0000000144346FA0
void sub_0000000144346FA0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7)
{
    Object_144346FA0 tLocal1;
    sub_00000001443485A0((unsigned char*)pArg1, (short*)(&tLocal1), nArg2, 1, 17, 16, (unsigned char*)(&g_0000000148A2DA78[nArg3]));
    Object_144346FA0_1 tLocal2;
    sub_00000001443486B0(&tLocal1, &tLocal2, 16, 16, 16, 16, &g_0000000148A2DA78[nArg4]);
    sub_0000000144347D60(&tLocal2, 16, pArg5, nArg6, pArg7);
}
