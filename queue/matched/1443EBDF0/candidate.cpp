// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EBDF0;
struct Object_1443EBDF0_1;
struct Object_1443EBDF0_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1443EBDF0* p10;                  // 0x10
};
struct Object_1443EBDF0
{
    char _unk0x00[0xA8];
};

extern char g_0000000149CB4410[];   // 0x0000000149CB4410
extern char g_0000000149CB44A8[];   // 0x0000000149CB44A8
extern char g_0000000149CB44E0[];   // 0x0000000149CB44E0
extern char g_0000000149CB4578[];   // 0x0000000149CB4578
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443EBDF0
void* sub_00000001443EBDF0(Object_1443EBDF0_1* pArg1, unsigned int nArg2, int nArg3)
{
    Object_1443EBDF0* pLocal1 = nullptr;
    if (nArg3 == 1)
    {
        (void)(nArg2 < pArg1->n00 - 1 || (_wassert((wchar_t const*)g_0000000149CB44A8, (wchar_t const*)g_0000000149CB4410, 164), 0));
        if (nArg2 < pArg1->n04)
        {
            nArg2 += pArg1->n08;
            if (nArg2 >= pArg1->n00)
                nArg2 -= pArg1->n00;
            pLocal1 = &pArg1->p10[(unsigned long long)nArg2];
        }
    }
    else if (nArg3 == -1)
    {
        (void)(nArg2 == 1 || (_wassert((wchar_t const*)g_0000000149CB4578, (wchar_t const*)g_0000000149CB44E0, 171), 0));
        if (pArg1->n08 == 0)
            nArg2 = pArg1->n00 - 1;
        else
            nArg2 = pArg1->n08 - nArg2;
        pLocal1 = &pArg1->p10[(unsigned long long)nArg2];
    }
    return pLocal1;
}
