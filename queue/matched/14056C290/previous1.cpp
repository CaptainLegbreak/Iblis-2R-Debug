// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14056C290;
struct UNIT;
struct Object_14056C290
{
    char _unk0x00[0x410];
};

extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
void* sub_0000000140567F00(void*, void*);   // 0x0000000140567F00
unsigned char sub_000000014056C4B0(int, int, unsigned char);   // 0x000000014056C4B0
void* sub_0000000140570E70(void*, void*);   // 0x0000000140570E70
float sub_00000001405723D0(void*);   // 0x00000001405723D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here

// 0x000000014056C290
unsigned char sub_000000014056C290(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 469);
    unsigned char nLocal3 = sub_00000001409F4340(pArg1) ? true : false;
    if (!sub_000000014056C4B0(nLocal1, nLocal2, nLocal3))
        return 0;
    Object_14056C290 tLocal4;
    sub_0000000140570E70(g_0000000149DCCD98, sub_0000000140567F00(&tLocal4, pArg1));
    sub_00000001405723D0(&tLocal4);
    return 1;
}
