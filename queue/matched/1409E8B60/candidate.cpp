// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
    float f84;                              // 0x84
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E8B60
void sub_00000001409E8B60(D2DynamicPathStrc* pArg1, unsigned char nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hPath", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x918), 0));
    if (!pArg1)
        return;
    D2DynamicPathStrc* pLocal1 = pArg1;
    (void)(nArg2 >= 0 && nArg2 < 64 || (_wassert((wchar_t const*)L"bDir >= 0 && bDir < 64", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x91F), 0));
    pLocal1->f80 = (float)(unsigned char)(nArg2 & 0x3F);
    pLocal1->f84 = pLocal1->f80;
}
