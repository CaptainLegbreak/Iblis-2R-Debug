// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLinkStrc;
struct D2DrlgStrc;
struct Object_140B6C990;
struct Unit_1402AF680;
struct Object_140B6C990
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
};

extern char g_0000000145CFBA40[];   // 0x0000000145CFBA40
extern char g_0000000145CFBBB0[];   // 0x0000000145CFBBB0
extern int g_0000000149E92DDC;   // 0x0000000149E92DDC
void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
int sub_0000000140B68F10(void*, int);   // 0x0000000140B68F10
int sub_0000000140B68FB0(void*, int);   // 0x0000000140B68FB0
void sub_0000000140B69200(unsigned char, D2DrlgStrc*, D2DrlgLinkStrc const*, int(*)(void const*,int), void(*)(Unit_1402AF680*,int,int const*));   // 0x0000000140B69200
void DRLGOUTPLACE_AddLevelOrths(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69C20

// 0x0000000140B6C990
void DRLGOUTPLACE_CreateAct4LevelConnections(unsigned char nArg1, D2DrlgStrc* pArg2)
{
    sub_0000000140B69200(nArg1, pArg2, (D2DrlgLinkStrc const*)g_0000000145CFBA40, (int(*)(void const*,int))sub_0000000140B68F10, nullptr);
    sub_0000000140B69200(nArg1, pArg2, (D2DrlgLinkStrc const*)g_0000000145CFBBB0, (int(*)(void const*,int))sub_0000000140B68FB0, nullptr);
    Object_140B6C990* pLocal1 = (Object_140B6C990*)sub_00000001409A68D0(nArg1, pArg2, 104);
    int* pLocal2 = pLocal1->p18;
    *pLocal2 |= g_0000000149E92DDC;
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 103, 106);
}
