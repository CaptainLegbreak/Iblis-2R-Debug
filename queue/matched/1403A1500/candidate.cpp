// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A1500;
struct Object_1403A1500
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x14C];
    Object_1403A1500* p158;                 // 0x158
};

extern int g_0000000149947540;   // 0x0000000149947540
extern int g_0000000149D2C6E8[];   // 0x0000000149D2C6E8
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void* sub_00000001403A1400(int);   // 0x00000001403A1400
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A1500
int sub_00000001403A1500(Object_1403A1500* pArg1)
{
    if (sub_00000001409F4340(pArg1) == 1)
    {
        if (g_0000000149947540 != 0 && sub_000000014039C7B0(pArg1->n08, pArg1->n00))
            return 0;
        (void)(!sub_000000014039C7B0(pArg1->n08, pArg1->n00) || (_wassert((wchar_t const*)L"!UnitGetFromClientId(ptUnit->dwId, ptUnit->eType)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 233), 0));
    }
    else
    {
        if (g_0000000149947540 != 0 && sub_000000014039C750(pArg1->n08, pArg1->n00))
            return 0;
        (void)(!sub_000000014039C750(pArg1->n08, pArg1->n00) || (_wassert((wchar_t const*)L"!UnitGetFromId(ptUnit->dwId, ptUnit->eType)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 243), 0));
    }
    ++g_0000000149D2C6E8[pArg1->n00];
    Object_1403A1500** pLocal1;
    int nLocal2;
    if (sub_00000001409F4340(pArg1) == 1)
    {
        nLocal2 = pArg1->n08 & 0x7F;
        pLocal1 = (Object_1403A1500**)sub_00000001403A1400(pArg1->n00);
    }
    else
    {
        nLocal2 = pArg1->n08 & 0x7F;
        pLocal1 = (Object_1403A1500**)sub_00000001403A13D0(pArg1->n00);
    }
    Object_1403A1500* pLocal3 = pLocal1[nLocal2];
    Object_1403A1500* pLocal4 = nullptr;
    while (pLocal3 && pLocal3->n08 > pArg1->n08)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p158;
    }
    pArg1->p158 = pLocal3;
    if (pLocal4)
        pLocal4->p158 = pArg1;
    else
        pLocal1[nLocal2] = pArg1;
    return 1;
}
