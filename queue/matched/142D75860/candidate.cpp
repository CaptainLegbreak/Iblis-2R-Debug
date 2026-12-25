// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D75860;
struct Object_142D90F30_2;
struct sub_0000000142E707A0_Record;
struct Object_142D75860
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0xD0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                              // 0xF8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142D90F30_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_142D90F30_2* g_000000014B01CA00;   // 0x000000014B01CA00
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
int sub_0000000142D75CF0(void*, unsigned char);   // 0x0000000142D75CF0
void* sub_0000000142D9BF60(void*, int);   // 0x0000000142D9BF60
void sub_0000000142EC0610(void*, void*);   // 0x0000000142EC0610
void sub_0000000142EC0710(void*, void*);   // 0x0000000142EC0710
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770

// 0x0000000142D75860
void sub_0000000142D75860(Object_142D75860* pArg1)
{
    sub_0000000142D75CF0(pArg1, 4);
    if (pArg1->p08)
    {
        void* pLocal1 = &sub_0000000142B782F0()->n348;
        void* pLocal2 = pArg1->p08;
        sub_0000000142EC0710(pLocal1, pLocal2);
    }
    if (pArg1->p10 && g_000000014B01CA00)
        g_000000014B01CA00->Slot2(pArg1->p10);
    if (pArg1->pF8)
    {
        void* pLocal3 = &sub_0000000142B782F0()->n348;
        void* pLocal4 = pArg1->pF8;
        sub_0000000142EC0770(pLocal3, pLocal4);
    }
    void* pLocal5 = &pArg1->nF0;
    void* pLocal6 = sub_0000000142D9BF60(pLocal5, 5);
    if (pLocal6 && pLocal6 != pArg1->pF8)
    {
        void* pLocal7 = &sub_0000000142B782F0()->n348;
        sub_0000000142EC0770(pLocal7, pLocal6);
    }
    if (pArg1->p18)
    {
        void* pLocal8 = &sub_0000000142B782F0()->n348;
        void* pLocal9 = pArg1->p18;
        sub_0000000142EC0610(pLocal8, pLocal9);
    }
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->pF8 = nullptr;
    sub_0000000142CA14C0(&pArg1->nF0, nullptr);
    pArg1->p18 = nullptr;
}
