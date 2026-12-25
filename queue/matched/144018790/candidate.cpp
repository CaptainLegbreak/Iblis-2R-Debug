// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144018790)(void*, bool);
struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_14072C2D0;
struct Object_14074C0B0;
struct Object_140FC3390;
struct Object_1415DAAE0;
struct Object_144018790;
struct Object_144018790_1;
struct Object_144018790_2;
struct Object_144018790_3;
struct Object_144018790_4;
struct Object_144018790_5;
struct Owner_00000001413418C0;
struct Object_144018790_5
{
    char _unk0x00[0xC0];
    Fn_144018790 pC0;                       // 0xC0
};
struct Object_144018790_4
{
    void* _unk0x00[2];
};
struct Object_144018790_3
{
    char _unk0x00[0xA0];
};
struct Object_144018790_2
{
    void* _unk0x00[2];
};
struct Object_144018790_1
{
    void* _unk0x00[2];
};
struct Object_144018790
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x188];
    D2ButtonWidgetStrc* p188;               // 0x188
    char _unk0x190[0x8];
    void* p198;                             // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                             // 0x1A8
    char _unk0x1B0[0x10];
    Object_140FC3390* p1C0;                 // 0x1C0
    Object_140FC3390* p1C8;                 // 0x1C8
    Object_14074C0B0* p1D0;                 // 0x1D0
};
struct Object_140FC3390
{
    Object_144018790_5* p00;                // 0x00
};

extern char g_00000001489EA4C9[];   // 0x00000001489EA4C9
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
bool sub_000000014158FC90();   // 0x000000014158FC90
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143C5C7C0();   // 0x0000000143C5C7C0
// iblis: differs the result is used here

// 0x0000000144018790
void sub_0000000144018790(Owner_00000001413418C0* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_144018790* pLocal3 = (Object_144018790*)sub_0000000140F53D60();
    if (pLocal3)
    {
        nLocal1 = pLocal3->n122 & 4 ? true : false;
        nLocal2 = pLocal3->n122 & 8 ? true : false;
    }
    void* pLocal4 = sub_0000000143C5C7C0();
    bool bLocal5 = pArg1->p1A8 && (!sub_0000000140363840(sub_00000001408F4AF0(pArg1->p1A8)) || sub_0000000140363840(sub_00000001408F4AF0(pArg1->p1A8)) >= (void*)1);
    if (pArg1->p198 && sub_0000000140363840(sub_00000001408F4AF0(pArg1->p198)) > nullptr && bLocal5 && sub_0000000140561820(sub_0000000140FC3390(pArg1->p1C8)) && sub_0000000140561820(sub_0000000140FC3390(pArg1->p1C0)) && (!nLocal1 || !nLocal2) && (!pLocal4 || sub_000000014158FC90()))
        sub_00000001415DAB10(pArg1->p188);
    else
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p188);
    if (nLocal1 && nLocal2)
    {
        D2ButtonWidgetStrc* pLocal6 = pArg1->p188;
        unsigned char nLocal7;
        void* pLocal8 = sub_0000000140335370(&nLocal7);
        Object_144018790_1 tLocal9;
        Object_144018790_1* pLocal10 = &tLocal9;
        void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"strgamefailillegaljoinA"));
        Buffer tLocal12;
        sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal8);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal6, &tLocal12);
        FreeBuffer(tLocal12);
    }
    else if (!bLocal5)
    {
        D2ButtonWidgetStrc* pLocal13 = pArg1->p188;
        unsigned char nLocal14;
        void* pLocal15 = sub_0000000140335370(&nLocal14);
        Object_144018790_2 tLocal16;
        Object_144018790_2* pLocal17 = &tLocal16;
        void* pLocal18 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"CreateGamePasswordRequirements"));
        Buffer tLocal19;
        sub_00000001403353E0(&tLocal19, (void const*)pLocal18, (unsigned long long)pLocal15);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal13, &tLocal19);
        FreeBuffer(tLocal19);
    }
    else if (pLocal4 > nullptr && !sub_000000014158FC90())
    {
        Object_144018790_3 tLocal20;
        sub_0000000140339760(&tLocal20);
        Object_144018790_4 tLocal21;
        Object_144018790_4* pLocal22 = &tLocal21;
        sub_00000001404109E0(&tLocal20, sub_0000000140F44630(sub_0000000140384160(pLocal22, (void*)"SimpleTimeRemainingFormatTooltipString")), pLocal4);
        D2ButtonWidgetStrc* pLocal23 = pArg1->p188;
        sub_000000014072C2D0((Object_14072C2D0*)pLocal23, &tLocal20);
        DestroyRepeated(&tLocal20);
    }
    else
    {
        D2ButtonWidgetStrc* pLocal24 = pArg1->p188;
        Buffer tLocal25;
        unsigned char nLocal26;
        sub_00000001403353E0(&tLocal25, (void const*)g_00000001489EA4C9, (unsigned long long)sub_0000000140335370(&nLocal26));
        sub_000000014072C2D0((Object_14072C2D0*)pLocal24, &tLocal25);
        FreeBuffer(tLocal25);
    }
    if (pArg1->p1D0 && pArg1->p1C8)
    {
        Object_140FC3390* pLocal27 = pArg1->p1C8;
        Fn_144018790 pLocal28 = pArg1->p1C8->p00->pC0;
        bool bLocal29 = sub_000000014074C0B0(pArg1->p1D0);
        pLocal28(pLocal27, bLocal29);
    }
    Update(pArg1);
}
