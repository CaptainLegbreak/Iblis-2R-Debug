// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B99990;
struct UNIT;
struct Object_140B99990
{
    char _unk0x00[0x5810];
    void* p5810;                            // 0x5810
};

void sub_0000000140BCAE10(void*, void*);   // 0x0000000140BCAE10
void* ClientGetGame(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* ClientOpenFromId(int);   // 0x0000000140C84780
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B99990
void sub_0000000140B99990(int nArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x57D), 0));
    Object_140B99990* pLocal2 = (Object_140B99990*)ClientGetGame(pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"pGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x57F), 0));
    if (CLIENTS_GetPlayerFromClient(pLocal1, 0))
    {
        sub_0000000140BCAE10(pLocal2, CLIENTS_GetPlayerFromClient(pLocal1, 0));
        pLocal2->p5810 = (void*)sub_0000000143701610();
    }
}
