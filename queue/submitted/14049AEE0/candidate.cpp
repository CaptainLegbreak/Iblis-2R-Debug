// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
int sub_00000001409EAE00();   // 0x00000001409EAE00
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x000000014049AEE0
int sub_000000014049AEE0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    void* pLocal2 = sub_000000014039C750(nArg3, nArg2);
    PATH_SetPathTarget(pLocal1, pLocal2);
    if (!pLocal2)
        return 0;
    if (sub_00000001409E96E0((Object_1409E96E0*)pLocal1) == 17)
        sub_00000001409E9480(pLocal1, sub_00000001409EAE00());
    return sub_00000001409E7B60(pLocal1, pArg1, 0, 1);
}
