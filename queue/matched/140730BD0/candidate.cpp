// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

bool sub_0000000140707D00(void*, void*);   // 0x0000000140707D00
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001409D98F0(void*, void*);   // 0x00000001409D98F0
// iblis: differs this caller does not show the class behind the pointer
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140730BD0
int sub_0000000140730BD0(UNIT* pArg1, void* pArg2)
{
    if (sub_00000001409D98F0(pArg1, pArg2))
    {
        sub_0000000140707D00(pArg1, sub_00000001409F41F0(pArg1));
        return 1;
    }
    return 0;
}
