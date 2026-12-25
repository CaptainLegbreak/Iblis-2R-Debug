// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;

extern int g_00000001499557D4;   // 0x00000001499557D4
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
void sub_00000001419E3DF0(void*, int);   // 0x00000001419E3DF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0

// 0x00000001404817F0
void sub_00000001404817F0()
{
    if (g_00000001499557D4 == 0x7FFFFFFF)
    {
        D2DynamicPathStrc* pLocal1 = (D2DynamicPathStrc*)sub_00000001419E47F0((void*)"r_frame_limit");
        g_00000001499557D4 = pLocal1 ? sub_00000001419E3D10(pLocal1) : 0;
        sub_00000001419E3DF0(pLocal1, 30);
    }
}
