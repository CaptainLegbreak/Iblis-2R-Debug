// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AB1A0;
struct Object_1444AB1A0_1;
struct Object_1444AB1A0_2;
struct Object_1444AB1A0
{
    char _unk0x00[0x2D3F0];
    int n2D3F0;                         // 0x2D3F0
    char _unk0x2D3F4[0xF8C];
    unsigned char n2E380;               // 0x2E380
};
struct Object_1444AB1A0_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_1444AB1A0_2
{
    void* _unk0x00[3];
};

extern char g_0000000148A47110[];   // 0x0000000148A47110
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001444AB1A0
void* sub_00000001444AB1A0(Object_1444AB1A0* pArg1)
{
    Object_1444AB1A0_1* pLocal1 = (Object_1444AB1A0_1*)(&pArg1->n2E380);
    int nLocal2 = pArg1->n2D3F0 == 1;
    return memcpy(&pLocal1->n78, (Object_1444AB1A0_2*)g_0000000148A47110 + nLocal2, 24);
}
