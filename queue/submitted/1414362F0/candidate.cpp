// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410081E0;
struct Object_1414362F0;
struct Object_1414362F0_1;
struct Object_1414362F0_2;
struct alignas(8) Object_1414362F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0xC];
};
struct Object_1414362F0_1
{
    long long _unk0x00[2];
};
struct Object_1414362F0_2
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern char g_000000014AAC3B20[];   // 0x000000014AAC3B20
extern void* g_000000014AAC3CA0;   // 0x000000014AAC3CA0
extern char g_000000014AAC3CB0[];   // 0x000000014AAC3CB0
void* sub_0000000141004300();   // 0x0000000141004300
struct Class_sub_00000001410081E0
{
    void sub_00000001410081E0(void*, float, float, float, float, void*);   // 0x00000001410081E0
};
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30

// 0x00000001414362F0
int sub_00000001414362F0(char nArg1, int nArg2, int nArg3)
{
    Object_1414362F0 tLocal1;
    tLocal1.n00 = 640;
    if (nArg2 > 640)
    {
        return 0;
    }
    if (nArg2 < 0)
    {
        return ((int*)g_000000014AAC3B20)[nArg1 - 32];
    }
    if (nArg1 < 32 || nArg1 > 127)
    {
        return ((int*)g_000000014AAC3B20)[0];
    }
    unsigned short nLocal2 = ((unsigned short*)g_000000014AAC3CB0)[nArg1 - 32];
    void* pLocal3 = sub_0000000141430F30(g_000000014AAC3CA0, nLocal2);
    if (pLocal3)
    {
        int nLocal4 = nArg2 + 8;
        int nLocal5 = nArg3 + 16;
        *(Object_1414362F0_1*)(&tLocal1.n08) = *(Object_1414362F0_1*)g_00000001499F5678;
        *(Object_1414362F0_1*)(&tLocal1.n18) = *(Object_1414362F0_1*)g_00000001499F5678;
        *(Object_1414362F0_1*)(&tLocal1.n28) = *(Object_1414362F0_1*)g_00000001499F5678;
        *(Object_1414362F0_1*)(&tLocal1.n38) = *(Object_1414362F0_1*)g_00000001499F5678;
        tLocal1.n48 = 3;
        tLocal1.n4C = 0;
        tLocal1.n50 = 0;
        tLocal1.n54 = 0;
        tLocal1.n58 = 0;
        ((Class_sub_00000001410081E0*)(pLocal3))->sub_00000001410081E0(((Object_1414362F0_2*)sub_0000000141004300())->p2C0, ((float)((float)nArg2)), ((float)((float)nLocal5)), (float)(nLocal4 - nArg2), ((float)((float)(nLocal5 - nArg3))), &tLocal1.n08);
    }
    return ((int*)g_000000014AAC3B20)[nArg1 - 32];
}
