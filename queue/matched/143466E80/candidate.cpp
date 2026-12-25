// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143466E80;
struct Object_143466E80_1;
struct Object_143466E80_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_143466E80
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
    virtual int Slot14();
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    char _unk0x150[0x18];
    Object_143466E80_1* p168;               // 0x168
    int n170;                               // 0x170
    char c174;                              // 0x174
    char _unk0x175[0x13];
    int n188;                               // 0x188
};

void sub_00000001434636A0(void*);   // 0x00000001434636A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143466E80
int sub_0000000143466E80(Object_143466E80* pArg1)
{
    if (!pArg1->c174)
    {
        if (!pArg1->p148 || !pArg1->Slot14())
        {
            pArg1->n170 = 0;
            pArg1->c174 = 1;
        }
        else
        {
            int nLocal1 = pArg1->Slot14();
            pArg1->Slot11();
            if (pArg1->n188 > 0)
                sub_00000001434636A0(pArg1);
            int nLocal2 = pArg1->Slot13();
            (void)(nLocal1 == nLocal2 || nLocal1 == nLocal2 || (_wassert((wchar_t const*)L"pa == pb", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 0x5A5), 0));
        }
    }
    if (pArg1->n170 < 0 || pArg1->n170 >= pArg1->p168->n38)
    {
        _wassert((wchar_t const*)L"fLastRuleStatusIndex >= 0 && fLastRuleStatusIndex < fData->fStatusMaxIdx", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 0x5A9);
        return 0;
    }
}
