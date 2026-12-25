// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144347920;
struct Object_144347920_1;
struct Object_144347920
{
    long long _unk0x00[1040];
};
struct Object_144347920_1
{
    void* _unk0x00[512];
};

extern short g_0000000148A2DA78[];   // 0x0000000148A2DA78
void sub_0000000144348270(void*, int, void*, int, void*);   // 0x0000000144348270
void sub_00000001443485A0(unsigned char*, short*, int, int, int, int, unsigned char*);   // 0x00000001443485A0
void sub_00000001443486B0(unsigned short*, unsigned char*, int, int, int, int, unsigned char*);   // 0x00000001443486B0

// 0x0000000144347920
void sub_0000000144347920(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7)
{
    Object_144347920 tLocal1;
    sub_00000001443485A0((unsigned char*)pArg1, (short*)(&tLocal1), nArg2, 1, 65, 64, (unsigned char*)((short*)g_0000000148A2DA78 + nArg3));
    Object_144347920_1 tLocal2;
    sub_00000001443486B0((unsigned short*)(&tLocal1), (unsigned char*)(&tLocal2), 64, 64, 64, 64, (unsigned char*)((short*)g_0000000148A2DA78 + nArg4));
    sub_0000000144348270(&tLocal2, 64, pArg5, nArg6, pArg7);
}
