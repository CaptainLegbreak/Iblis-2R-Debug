// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E85E0;
struct UNIT;
struct Unit_1400EA5E0;

extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs this caller does not show the class behind the pointer
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
// iblis: differs this caller does not show the class behind the pointer
int UNITS_GetClientCoordX(Unit_1400EA5E0*);   // 0x00000001409F6E70
// iblis: differs this caller does not show the class behind the pointer
int UNITS_GetClientCoordY(Unit_1400EA5E0*);   // 0x00000001409F6F10
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014061D420
void sub_000000014061D420(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        sub_000000014039ECF0(pArg1);
        sub_00000001409E85E0((Object_1409E85E0*)sub_00000001409F41F0(pArg1), 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 138);
    }
    int nLocal1 = UNITS_GetClientCoordX((Unit_1400EA5E0*)pArg1);
    int nLocal2 = nLocal1 - sub_00000001403F3050();
    if (nLocal2 < 0 || nLocal2 > g_00000001499557E8)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    int nLocal3 = UNITS_GetClientCoordY((Unit_1400EA5E0*)pArg1);
    int nLocal4 = nLocal3 - sub_00000001403F3070();
    if (nLocal4 < 0 || nLocal4 > g_00000001499557EC + 64)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    sub_0000000140AF0560(pArg1, 128);
    sub_000000014061C6E0(pArg1, fArg2);
}
