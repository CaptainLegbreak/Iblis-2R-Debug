// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14055F7C0;
struct Object_1415BAF60;
struct Object_1415BAF60_1;
struct Object_1415BAF60_2;
struct Object_1415BAF60_3;
struct Object_1415BAF60_4;
struct Object_1415BAF60_5;
struct Object_1415BAF60_6;
struct Object_1415BAF60_7;
struct Object_1415BAF60_8;
struct Object_1415BAF60_9;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_1415BAF60_9
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
};
struct Object_1415BAF60_8
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
};
struct Object_1415BAF60_7
{
    char _unk0x00[0x290];
    void* p290;                             // 0x290
};
struct Object_1415BAF60_6
{
    void* _unk0x00[2];
};
struct Object_1415BAF60_5
{
    void* _unk0x00[2];
};
struct Object_1415BAF60_4
{
    void* _unk0x00[2];
};
struct Object_1415BAF60_3
{
    void* _unk0x00[2];
};
struct Object_1415BAF60_2
{
    void* _unk0x00[2];
};
struct Object_1415BAF60_1
{
    void* _unk0x00[2];
};
struct Object_1415BAF60
{
    char _unk0x00[0x50];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14055F7C0
{
    char _unk0x00[0xBC318];
    unsigned char nBC318;                   // 0xBC318
    char _unk0xBC319[0x3747];
    unsigned char nBFA60;                   // 0xBFA60
    char _unk0xBFA61[0x3747];
    unsigned char nC31A8;                   // 0xC31A8
    char _unk0xC31A9[0x947];
    bool bC3AF0;                            // 0xC3AF0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern bool g_000000014ABCFFB0;   // 0x000000014ABCFFB0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_000000014158FAC0();   // 0x000000014158FAC0
void* sub_00000001415A5760(void*);   // 0x00000001415A5760
void* sub_00000001415A57C0(void*);   // 0x00000001415A57C0
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
bool sub_00000001415BF850(void*, void*);   // 0x00000001415BF850
void* sub_00000001415C1020(void*, void*, void*, void*, void*);   // 0x00000001415C1020
float sub_00000001415C2260(void*);   // 0x00000001415C2260
bool sub_00000001415C2F90(void*, void*);   // 0x00000001415C2F90
bool sub_00000001415C2FE0(void*, void*);   // 0x00000001415C2FE0
void* sub_00000001415C33A0(void*);   // 0x00000001415C33A0
void* sub_00000001415C3400(void*);   // 0x00000001415C3400
void* sub_00000001415C3600(void*);   // 0x00000001415C3600
void* sub_00000001415C3660(void*);   // 0x00000001415C3660
bool sub_00000001415C3E70(void*, void*);   // 0x00000001415C3E70
void* sub_00000001415C5110(void*, void*);   // 0x00000001415C5110
void* sub_00000001415C5150(void*, void*);   // 0x00000001415C5150
void* sub_00000001415C76C0(void*, void*);   // 0x00000001415C76C0
void* sub_00000001415C7700(void*, void*);   // 0x00000001415C7700
void* sub_00000001415CA720(void*);   // 0x00000001415CA720
void* sub_00000001415CA790(void*);   // 0x00000001415CA790
void* sub_00000001415CAD60(void*);   // 0x00000001415CAD60
void* sub_00000001415CADE0(void*);   // 0x00000001415CADE0

// 0x00000001415BAF60
bool sub_00000001415BAF60(Object_14055F7C0* pArg1, int nArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_00000001403EE5A0();
    bool bLocal3 = sub_000000014158FAC0();
    if (!bLocal3 && g_000000014ABCFFB0)
    {
        void* pLocal4 = sub_000000014055F7C0(pArg1);
        bool bLocal5 = pArg1->bC3AF0;
        void* pLocal6 = bcFromSeconds((void*)10);
        void* pLocal7 = sub_00000001415BF810(pLocal2, pLocal6);
        Object_1415BAF60 tLocal8;
        sub_00000001415C1020(&tLocal8, &pLocal2, &pLocal7, pLocal4, &pLocal6);
        void* pLocal9 = &pArg1->nC31A8;
        Object_1415BAF60_1 tLocal10;
        sub_00000001415C5110(pLocal9, &tLocal10);
        Object_1415BAF60_2 tLocal11;
        sub_00000001415C76C0(pLocal9, &tLocal11);
        for (; sub_00000001415C2F90(&tLocal10, &tLocal11); sub_00000001415C3600(&tLocal10))
        {
            void* pLocal12;
            bLocal5 = (pLocal12 = sub_00000001415C33A0(&tLocal10), sub_00000001415C3E70(&tLocal8, pLocal12)) || bLocal5;
        }
        void* pLocal13 = &pArg1->nBFA60;
        Object_1415BAF60_3 tLocal14;
        sub_00000001415C5150(pLocal13, &tLocal14);
        Object_1415BAF60_4 tLocal15;
        sub_00000001415C7700(pLocal13, &tLocal15);
        for (; sub_00000001415C2FE0(&tLocal14, &tLocal15); sub_00000001415C3660(&tLocal14))
        {
            void* pLocal16;
            bLocal5 = (pLocal16 = sub_00000001415C3400(&tLocal14), sub_00000001415C3E70(&tLocal8, pLocal16)) || bLocal5;
        }
        void* pLocal17 = &pArg1->nBC318;
        Object_1415BAF60_5 tLocal18;
        sub_00000001415C5150(pLocal17, &tLocal18);
        Object_1415BAF60_6 tLocal19;
        sub_00000001415C7700(pLocal17, &tLocal19);
        for (; sub_00000001415C2FE0(&tLocal18, &tLocal19); sub_00000001415C3660(&tLocal18))
        {
            void* pLocal20;
            bLocal5 = (pLocal20 = sub_00000001415C3400(&tLocal18), sub_00000001415C3E70(&tLocal8, pLocal20)) || bLocal5;
        }
        if (bLocal5)
        {
            Object_140356B90 tLocal21;
            ((UISystem*)sub_0000000140355A80(&tLocal21, sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"ChatEntryPushed", (void*)15)))->Broadcast();
            sub_0000000140356B90(&tLocal21);
        }
        sub_00000001415C2260(&tLocal8);
    }
    g_000000014ABCFFB0 = bLocal3;
    if (nArg2 == 2)
    {
        void* pLocal22;
        void* pLocal23;
        while (sub_00000001415A5760(&pArg1->nC31A8) > nullptr && (pLocal23 = pLocal2, (pLocal22 = ((Object_1415BAF60_7*)sub_00000001415CA720(&pArg1->nC31A8))->p290, sub_00000001415BF850(pLocal22, pLocal23))))
        {
            sub_00000001415CAD60(&pArg1->nC31A8);
            bLocal1 = true;
        }
    }
    else
    {
        void* pLocal24;
        void* pLocal25;
        while (sub_00000001415A57C0(&pArg1->nBFA60) > nullptr && (pLocal25 = pLocal2, (pLocal24 = ((Object_1415BAF60_8*)sub_00000001415CA790(&pArg1->nBFA60))->p290, sub_00000001415BF850(pLocal24, pLocal25))))
        {
            sub_00000001415CADE0(&pArg1->nBFA60);
            bLocal1 = true;
        }
        void* pLocal26;
        void* pLocal27;
        while (sub_00000001415A57C0(&pArg1->nBC318) > nullptr && (pLocal27 = pLocal2, (pLocal26 = ((Object_1415BAF60_9*)sub_00000001415CA790(&pArg1->nBC318))->p290, sub_00000001415BF850(pLocal26, pLocal27))))
        {
            sub_00000001415CADE0(&pArg1->nBC318);
            bLocal1 = true;
        }
    }
    return bLocal1;
}
