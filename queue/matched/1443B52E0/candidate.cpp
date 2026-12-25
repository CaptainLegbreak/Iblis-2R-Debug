// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B52E0;
struct Object_1443B52E0_1;
struct Object_1443B52E0_2;
struct Object_1443B52E0
{
    char _unk0x00[0x1168];
    Object_1443B52E0_1* p1168;          // 0x1168
};
struct Object_1443B52E0_2
{
    char _unk0x00[432];
};
struct Object_1443B52E0_1
{
    char _unk0x00[0xAE];
    Object_1443B52E0_2 aAE[1];
};

extern char g_0000000148A2F780[];   // 0x0000000148A2F780
extern char g_0000000148A2F930[];   // 0x0000000148A2F930
extern char g_0000000148A2FAE0[];   // 0x0000000148A2FAE0
extern char g_0000000148A2FC90[];   // 0x0000000148A2FC90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001443B52E0
void* sub_00000001443B52E0(Object_1443B52E0* pArg1)
{
    memcpy(&pArg1->p1168->aAE[0], g_0000000148A2F780, 432);
    memcpy(&pArg1->p1168->aAE[1], g_0000000148A2F930, 432);
    memcpy(&pArg1->p1168->aAE[2], g_0000000148A2FAE0, 432);
    return memcpy(&pArg1->p1168->aAE[3], g_0000000148A2FC90, 432);
}
