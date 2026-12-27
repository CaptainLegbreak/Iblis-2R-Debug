// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
int UnitTestFlag(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A65AC0(void*);   // 0x0000000140A65AC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A65B80(void*, int);   // 0x0000000140A65B80
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EA070
void sub_00000001409EA070(UNIT* pArg1)
{
    if (UnitTestFlag(pArg1, 0x200000))
        return;
    if (!sub_00000001409F3980(pArg1, 0x2000))
        return;
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptPath", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC31), 0));
    ++pLocal1->n4C;
    if (pLocal1->n4C > 1)
    {
        pLocal1->n4C = 0;
        if (!sub_0000000140A65AC0(pArg1) && sub_0000000140A65B80(pArg1, sub_00000001409E9240((D2DynamicPathStrc*)sub_00000001409F41F0(pArg1)) ? 1 : 0))
            UNITS_ChangeAnimMode(pArg1, 2);
    }
}
