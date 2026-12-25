// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct UNIT;

int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
int sub_00000001409EAE00();   // 0x00000001409EAE00
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here

// 0x000000014049AE50
int sub_000000014049AE50(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (sub_00000001409E96E0((Object_1409E96E0*)pLocal1) == 17)
        sub_00000001409E9480(pLocal1, sub_00000001409EAE00());
    sub_00000001409E8EF0(pLocal1, nArg2, nArg3);
    return sub_00000001409E7B60(pLocal1, pArg1, sub_00000001409F4340(pArg1), 1);
}
