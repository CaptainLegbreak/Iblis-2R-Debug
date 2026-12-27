// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2BC];
    int n2BC;                               // 0x2BC
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83E10(D2ClientStrc*);   // 0x0000000140C83E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCAF70(void*, void*, int);   // 0x0000000140CCAF70
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9C7E0
void sub_0000000140B9C7E0(void* pArg1, D2ClientStrc* pArg2)
{
    void* pLocal1 = sub_0000000140C83E10(pArg2);
    int nLocal2 = 0;
    UNIT* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
    if (!pLocal3)
        return;
    if (pLocal1 && pArg2->n2BC >= 10)
        nLocal2 = 1;
    if (pArg2->n2BC >= 20)
        nLocal2 = 1;
    (void)(!UnitGetType(pLocal3) || (_wassert((wchar_t const*)L"UnitGetType(hControl) == UNIT_PLAYER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA35), 0));
    if (sub_0000000140CCAF70(pLocal3, pLocal3, nLocal2))
        pArg2->n2BC = 0;
}
