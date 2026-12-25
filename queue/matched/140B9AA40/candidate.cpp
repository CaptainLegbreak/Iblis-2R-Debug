// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C83E10;
struct Object_140C83E10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000140B9B480(void*, void*);   // 0x0000000140B9B480
void sub_0000000140B9C7E0(void*, Object_140C83E10*);   // 0x0000000140B9C7E0
void* sub_0000000140C846F0(void*, int);   // 0x0000000140C846F0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9AA40
void* sub_0000000140B9AA40(void* pArg1, Object_140C83E10* pArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA69), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA6A), 0));
    if (nArg3 != 0 && pArg2->n04 == 4)
        sub_0000000140B9C7E0(pArg1, pArg2);
    int nLocal1 = pArg2->n00;
    sub_0000000140B9B480(pArg1, pArg2);
    return sub_0000000140C846F0(pArg1, nLocal1);
}
