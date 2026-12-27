// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B997E0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140B997E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x2];
};
#pragma pack(pop)

void sub_0000000140B99990(int);   // 0x0000000140B99990
void sub_0000000140B99F20(int);   // 0x0000000140B99F20
void* ClientGetGame(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int ClientGetState(void*);   // 0x0000000140C83BF0
void sub_0000000140C83E40(D2ClientStrc*, void**);   // 0x0000000140C83E40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C83E80(D2ClientStrc*, void**);   // 0x0000000140C83E80
// iblis: differs the types here are placeholders, and the code is the same
void* ClientOpenFromId(int);   // 0x0000000140C84780
void sub_0000000140C86120(void*, int);   // 0x0000000140C86120
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCBBA0(void*, void*);   // 0x0000000140CCBBA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B997E0
void sub_0000000140B997E0(int nArg1, int nArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    if (pLocal1)
    {
        sub_0000000140B99990(nArg1);
        void* pLocal2 = ClientGetGame(pLocal1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"pGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x629), 0));
        if (CLIENTS_GetPlayerFromClient(pLocal1, 0) && ClientGetState(pLocal1) >= 4)
        {
            void* pLocal3 = nullptr;
            void* pLocal4 = nullptr;
            sub_0000000140C83E40((D2ClientStrc*)pLocal1, &pLocal3);
            sub_0000000140C83E80((D2ClientStrc*)pLocal1, &pLocal4);
            Object_140B997E0 tLocal5 = {};
            tLocal5.n00 = 90;
            tLocal5.n01 = 3;
            tLocal5.n02 = 4;
            tLocal5.n03 = 0;
            tLocal5.p08 = pLocal4;
            tLocal5.p18 = pLocal3;
            sub_0000000140CCBBA0(pLocal2, &tLocal5);
        }
        sub_0000000140C86120(pLocal2, nArg1);
    }
    sub_0000000140B99F20(nArg1);
}
