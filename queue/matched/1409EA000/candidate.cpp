// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EA000
void sub_00000001409EA000(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptPath", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC1F), 0));
    UNITS_SetFlag(pArg1, 0x2000, nArg2);
    pLocal1->n4C = 0;
}
