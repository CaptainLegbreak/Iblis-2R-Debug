// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x1A5E0];
    int n1A5E0;                             // 0x1A5E0
};

void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void* sub_0000000140B9A6A0(unsigned short);   // 0x0000000140B9A6A0
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B98DB0
void sub_0000000140B98DB0(unsigned short nArg1, char* pArg2)
{
    void* pLocal1 = sub_0000000140B9A6A0(nArg1);
    D2GameStrc* pLocal2 = (D2GameStrc*)sub_0000000140B99FF0(pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xEE9), 0));
    pArg2[255] = 0;
    if (!strncmp("<ABEND> ", pArg2, 8))
    {
        int nLocal3 = pArg2[8] & 0xF;
        pLocal2->n1A5E0 = nLocal3;
    }
    sub_0000000140CCBAE0(pLocal2, (char const*)pArg2, 1);
}
