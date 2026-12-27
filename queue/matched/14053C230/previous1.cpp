// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053C230;
struct Object_14053C230_1;
struct UNIT;
struct Object_14053C230_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xA0];
    Object_14053C230_1* pB0;                // 0xB0
};
struct Object_14053C230
{
    char _unk0x00[0x440];
    Object_14053C230_1* p440;               // 0x440
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
void sub_000000014053F5E0(void*, void*);   // 0x000000014053F5E0
void sub_0000000140547070(void*);   // 0x0000000140547070
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053C230
void sub_000000014053C230(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    Object_14053C230* pLocal1 = (Object_14053C230*)sub_000000014039D1F0(pArg1);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_00000001403A86A0(UNITS_GetDataSet((UNIT const*)pArg1), nArg3);
    if (0)
        sub_0000000140547070(&pLocal2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDAE), 0));
    Object_14053C230_1* pLocal3 = pLocal1->p440;
    while (pLocal3)
    {
        Object_14053C230_1* pLocal4 = pLocal3->pB0;
        if (pLocal3->n04 == nArg3)
        {
            sub_000000014053F5E0(pArg1, pLocal3);
            break;
        }
        else
        {
            switch (pLocal3->n00)
            {
            case 4:
            case 9:
                if (pLocal3->n08 == nArg3 || pLocal3->n0C == nArg3)
                {
                    sub_000000014053F5E0(pArg1, pLocal3);
                    return;
                }
            }
        }
        pLocal3 = pLocal4;
    }
}
