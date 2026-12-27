// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B99150_1;
struct D2GameStrc;
struct Object_140B99150_1
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
};
struct D2ClientStrc
{
    int nId;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x28B];
    unsigned char n2B8;                     // 0x2B8
};

void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void ClientSetState(void*, int);   // 0x0000000140C86E60
void sub_0000000140C8F7D0(void*, unsigned char);   // 0x0000000140C8F7D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C910D0(D2GameStrc*, void*);   // 0x0000000140C910D0
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B99150
void sub_0000000140B99150(Object_140B99150_1* pArg1, D2ClientStrc* pArg2)
{
    D2ClientStrc* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 534), 0));
    sub_0000000140C8F7D0(pArg1, pLocal1->n2B8);
    sub_0000000140C910D0((D2GameStrc*)pArg1, pArg2);
    ClientSetState(pArg2, 2);
    SrvPrint(6, (void*)"[SERVER]  SrvSendActInit:        Sent act init to client %u '%s' for game %d '%s'", pLocal1->nId, &pLocal1->n2C, pArg1->n08, &pArg1->n0A);
}
