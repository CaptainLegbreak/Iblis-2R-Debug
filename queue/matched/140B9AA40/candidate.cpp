// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    int nId;                            // 0x00
    int eState;                         // 0x04
};

void sub_0000000140B9B480(void*, void*);   // 0x0000000140B9B480
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B9C7E0(void*, D2ClientStrc*);   // 0x0000000140B9C7E0
// iblis: differs the types here are placeholders, and the code is the same
void* GameGetClientByID(void*, int);   // 0x0000000140C846F0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9AA40
void* sub_0000000140B9AA40(void* pArg1, D2ClientStrc* pArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA69), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA6A), 0));
    if (nArg3 != 0 && pArg2->eState == 4)
        sub_0000000140B9C7E0(pArg1, pArg2);
    int nLocal1 = pArg2->nId;
    sub_0000000140B9B480(pArg1, pArg2);
    return GameGetClientByID(pArg1, nLocal1);
}
