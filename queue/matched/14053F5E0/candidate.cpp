// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468C10;
struct Object_14053F5E0;
struct Object_14053F5E0_1;
struct Object_14053F5E0_2;
struct Object_14053F5E0_2
{
    void* p00;                              // 0x00
    Object_14053F5E0_1* p08;                // 0x08
};
struct Object_14053F5E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Object_140468C10* p40;                  // 0x40
    char _unk0x48[0x68];
    Object_14053F5E0_1* pB0;                // 0xB0
};
struct Object_14053F5E0
{
    char _unk0x00[0x440];
    Object_14053F5E0_1* p440;               // 0x440
};

extern char g_0000000149DC7450[];   // 0x0000000149DC7450
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_000000014053F390(void*, void*, void*);   // 0x000000014053F390
void sub_0000000140549DF0(void*, void*);   // 0x0000000140549DF0
void sub_000000014054A950(void*, void*);   // 0x000000014054A950
void* sub_000000014054AC90(void*);   // 0x000000014054AC90
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053F5E0
void sub_000000014053F5E0(void* pArg1, Object_14053F5E0_1* pArg2)
{
    Object_14053F5E0* pLocal1 = (Object_14053F5E0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 746), 0));
    Object_14053F5E0_1* pLocal2 = nullptr;
    Object_14053F5E0_1* pLocal3 = pLocal1->p440;
    while (pLocal3 && pLocal3 != pArg2)
    {
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->pB0;
    }
    if (!pLocal3)
        return;
    void* pLocal4 = sub_000000014054AC90(sub_0000000140A2E750());
    Object_14053F5E0_2 tLocal5;
    tLocal5.p00 = pArg1;
    tLocal5.p08 = pLocal3;
    sub_000000014054A950(pLocal4, &tLocal5);
    if (pLocal3->p40)
    {
        sub_0000000140468C10(pLocal3->p40);
        pLocal3->p40 = nullptr;
    }
    if (pLocal2)
        pLocal2->pB0 = pLocal3->pB0;
    else
        pLocal1->p440 = pLocal3->pB0;
    if (pLocal3->n00 == 8)
        sub_000000014053F390(pArg1, pLocal1, pLocal3);
    sub_0000000140549DF0(g_0000000149DC7450, pLocal3);
}
