// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443462E0;
struct Object_1443462E0_1;
struct Object_1443462E0_2;
struct Object_1443462E0_2
{
    char _unk0x00[0x200];
};
struct Object_1443462E0_1
{
    char _unk0x00[0x200];
};
struct Object_1443462E0
{
    char _unk0x00[0x440];
};

extern short g_0000000148A2DA78[];   // 0x0000000148A2DA78
void sub_0000000144345A80(unsigned char*, unsigned char*, int, int, unsigned char*, int);   // 0x0000000144345A80
int sub_0000000144347F10(void*, int, void*, int, void*);   // 0x0000000144347F10
void sub_00000001443485A0(unsigned char*, short*, int, int, int, int, unsigned char*);   // 0x00000001443485A0
void sub_00000001443486B0(unsigned short*, unsigned char*, int, int, int, int, unsigned char*);   // 0x00000001443486B0

// 0x00000001443462E0
void sub_00000001443462E0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    Object_1443462E0 tLocal1;
    sub_00000001443485A0((unsigned char*)pArg1, (short*)(&tLocal1), nArg2, 1, 17, 32, (unsigned char*)(&g_0000000148A2DA78[nArg3]));
    Object_1443462E0_1 tLocal2;
    sub_00000001443486B0((unsigned short*)(&tLocal1), (unsigned char*)(&tLocal2), 32, 32, 16, 32, (unsigned char*)(&g_0000000148A2DA78[nArg4]));
    Object_1443462E0_2 tLocal3;
    sub_0000000144345A80((unsigned char*)(&tLocal3), (unsigned char*)pArg8, 32, 16, (unsigned char*)(&tLocal2), 32);
    sub_0000000144347F10(&tLocal3, 32, pArg5, nArg6, pArg7);
}
