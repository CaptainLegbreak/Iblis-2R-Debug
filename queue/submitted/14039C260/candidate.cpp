// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_14039C260;
struct Object_14039C260
{
    int n00;                                // 0x00
    char _unk0x04[0x154];
    Object_14039C260* p158;                 // 0x158
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D300CC;   // 0x0000000149D300CC
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void* sub_00000001403A1400(int);   // 0x00000001403A1400
int sub_00000001406575D0(void*, int);   // 0x00000001406575D0
int sub_0000000140A0A6C0(void*, void*);   // 0x0000000140A0A6C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039C260
void sub_000000014039C260()
{
    int nLocal1 = sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr);
    if (nLocal1 == g_0000000149D300CC)
        return;
    g_0000000149D300CC = nLocal1;
    Object_14039C260** pLocal2 = (Object_14039C260**)sub_00000001403A13D0(2);
    int nLocal3 = 0;
    for (; nLocal3 < 128; ++nLocal3)
    {
        Object_14039C260* pLocal4 = pLocal2[nLocal3];
        while (pLocal4)
        {
            Object_14039C260* pLocal5 = pLocal4->p158;
            (void)(pLocal4->n00 == 2 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_OBJECT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB57), 0));
            sub_00000001406575D0(pLocal4, 0);
            pLocal4 = pLocal5;
        }
    }
    pLocal2 = (Object_14039C260**)sub_00000001403A1400(2);
    nLocal3 = 0;
    for (; nLocal3 < 128; ++nLocal3)
    {
        Object_14039C260* pLocal6 = pLocal2[nLocal3];
        while (pLocal6)
        {
            Object_14039C260* pLocal7 = pLocal6->p158;
            (void)(pLocal6->n00 == 2 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_OBJECT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB63), 0));
            sub_00000001406575D0(pLocal6, 0);
            pLocal6 = pLocal7;
        }
    }
}
