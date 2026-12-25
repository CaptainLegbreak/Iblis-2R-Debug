// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140B99210)(void*);
typedef void (*Fn_140B99210_1)(void*, void*);
struct Object_140B99210;
struct Object_140B99210_1;
struct Object_140B99210_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x620];
    Object_140B99210_1* p628;               // 0x628
};
struct Object_140B99210
{
    char _unk0x00[0x138];
    Object_140B99210_1* p138;               // 0x138
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B99210
void sub_0000000140B99210(Object_140B99210* pArg1, Fn_140B99210_1 pArg2, void* pArg3, Fn_140B99210 pArg4)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptsGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF18), 0));
    Object_140B99210_1* pLocal1 = pArg1->p138;
    while (pLocal1)
    {
        unsigned char nLocal2 = (unsigned char)(pArg4 ? pArg4(pLocal1) : pLocal1->n04 == 4 ? 1 : 0);
        if (nLocal2)
            pArg2(pLocal1, pArg3);
        pLocal1 = pLocal1->p628;
    }
}
