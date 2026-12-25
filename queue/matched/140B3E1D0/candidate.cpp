// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B3E1D0;
struct Object_140B3E1D0_1;
struct Object_140B807F0;
struct Object_140B3E1D0_1
{
    char _unk0x00[0x10];
    Object_140B3E1D0_1* p10;                // 0x10
};
struct Object_140B3E1D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B3E1D0_1* p58;                // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    Object_140B3E1D0* p88;                  // 0x88
};

void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
void sub_0000000140B3C040(void*);   // 0x0000000140B3C040
void sub_0000000140B3F080(void**);   // 0x0000000140B3F080
void sub_0000000140B466F0(void*, void*);   // 0x0000000140B466F0
void sub_0000000140B46810(void*, void*);   // 0x0000000140B46810
void sub_0000000140B46930(void*, void*);   // 0x0000000140B46930
void sub_0000000140B807F0(Object_140B807F0**);   // 0x0000000140B807F0
void Clear(void*);   // 0x0000000140B836D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3E1D0
void sub_0000000140B3E1D0(Object_140B3E1D0* pArg1)
{
    Object_140B3E1D0* pLocal1 = pArg1;
    while (pLocal1)
    {
        Object_140B3E1D0* pLocal2 = pLocal1->p88;
        Clear(&pLocal1->n30);
        sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->n28));
        sub_0000000140B3F080((void**)(&pLocal1->n10));
        Object_140B3E1D0_1* pLocal3 = pLocal1->p58;
        Object_140B3E1D0_1* pLocal4 = nullptr;
        while (pLocal3)
        {
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->p10;
            sub_0000000140B3C040(pLocal4);
        }
        if (pLocal1->p68)
        {
            void* pLocal5 = sub_0000000141A00380();
            void* pLocal6 = pLocal1->p68;
            sub_00000001409A9BA0(pLocal5, pLocal6);
        }
        if (pLocal1->p70)
        {
            void* pLocal7 = sub_0000000141A00380();
            void* pLocal8 = pLocal1->p70;
            sub_00000001409A9BA0(pLocal7, pLocal8);
        }
        if (pLocal1->p78)
        {
            void* pLocal9 = sub_0000000141A00380();
            void* pLocal10 = pLocal1->p78;
            sub_0000000140B46930(pLocal9, pLocal10);
        }
        if (pLocal1->p80)
        {
            void* pLocal11 = sub_0000000141A00380();
            void* pLocal12 = pLocal1->p80;
            sub_0000000140B46810(pLocal11, pLocal12);
        }
        void* pLocal13 = sub_0000000141A00380();
        sub_0000000140B466F0(pLocal13, pLocal1);
        pLocal1 = pLocal2;
    }
}
