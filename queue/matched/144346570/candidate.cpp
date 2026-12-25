// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144346570;
struct Object_144346570_1;
struct Object_144346570_2;
struct Object_144346570
{
    long long _unk0x00[520];
};
struct Object_144346570_1
{
    void* _unk0x00[256];
};
struct Object_144346570_2
{
    void* _unk0x00[256];
};

extern short g_0000000148A2DA78[];   // 0x0000000148A2DA78
void sub_0000000144345A80(unsigned char*, unsigned char*, int, int, unsigned char*, int);   // 0x0000000144345A80
int sub_0000000144348030(void*, int, void*, int, int*);   // 0x0000000144348030
void sub_00000001443485A0(unsigned char*, short*, int, int, int, int, unsigned char*);   // 0x00000001443485A0
void sub_00000001443486B0(unsigned short*, unsigned char*, int, int, int, int, unsigned char*);   // 0x00000001443486B0

// 0x0000000144346570
void sub_0000000144346570(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    Object_144346570 tLocal1;
    sub_00000001443485A0((unsigned char*)pArg1, (short*)(&tLocal1), nArg2, 1, 65, 32, (unsigned char*)((short*)g_0000000148A2DA78 + nArg3));
    Object_144346570_1 tLocal2;
    sub_00000001443486B0((unsigned short*)(&tLocal1), (unsigned char*)(&tLocal2), 32, 32, 64, 32, (unsigned char*)((short*)g_0000000148A2DA78 + nArg4));
    Object_144346570_2 tLocal3;
    sub_0000000144345A80((unsigned char*)(&tLocal3), (unsigned char*)pArg8, 32, 64, (unsigned char*)(&tLocal2), 32);
    sub_0000000144348030(&tLocal3, 32, pArg5, nArg6, (int*)pArg7);
}
