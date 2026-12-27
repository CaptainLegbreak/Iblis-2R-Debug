// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x40];
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x8];
    int n54;                                // 0x54
    char _unk0x58[0x48];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
};

int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EAE00();   // 0x00000001409EAE00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9620
int sub_00000001409E9620(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->p40;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB10), 0));
    if (pLocal1->n48 & 0x8000)
        pLocal1->nA0 = pLocal1->nA4;
    if (!UnitGetType(pLocal2))
        return sub_00000001409E9480(pArg1, sub_00000001409EAE00());
    if (pLocal1->n48 & 0x2000)
        return sub_00000001409E9480(pArg1, pLocal1->n54);
}
