// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144347B40;
struct Object_144347B40_1;
struct Object_144347B40_1
{
    char _unk0x00[0x20];
};
struct Object_144347B40
{
    char _unk0x00[0x50];
};

extern short g_0000000148A2DA78[];   // 0x0000000148A2DA78
int sub_0000000144348390(void*, int, void*, int, void*);   // 0x0000000144348390
void sub_00000001443485A0(unsigned char*, short*, int, int, int, int, unsigned char*);   // 0x00000001443485A0
void sub_00000001443486B0(unsigned short*, unsigned char*, int, int, int, int, unsigned char*);   // 0x00000001443486B0

// 0x0000000144347B40
void sub_0000000144347B40(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7)
{
    Object_144347B40 tLocal1;
    sub_00000001443485A0((unsigned char*)pArg1, (short*)(&tLocal1), nArg2, 1, 5, 8, (unsigned char*)(&g_0000000148A2DA78[nArg3]));
    Object_144347B40_1 tLocal2;
    sub_00000001443486B0((unsigned short*)(&tLocal1), (unsigned char*)(&tLocal2), 8, 8, 4, 8, (unsigned char*)(&g_0000000148A2DA78[nArg4]));
    sub_0000000144348390(&tLocal2, 8, pArg5, nArg6, pArg7);
}
