// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EBD50;
struct Object_1443EBD50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

extern char g_0000000149CB4360[];   // 0x0000000149CB4360
extern char g_0000000149CB43F8[];   // 0x0000000149CB43F8
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_00000001443EC0B0(void*, void*);   // 0x00000001443EC0B0

// 0x00000001443EBD50
void* sub_00000001443EBD50(Object_1443EBD50* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    (void)(pArg1 || (_wassert((const wchar_t*)g_0000000149CB43F8, (const wchar_t*)g_0000000149CB4360, 151), 0));
    if (pArg1->n04 != 0 && (nArg2 != 0 || pArg1->n04 == pArg1->n00 - 1))
    {
        pLocal1 = sub_00000001443EC0B0(pArg1, &pArg1->n08);
        --pArg1->n04;
    }
    return pLocal1;
}
