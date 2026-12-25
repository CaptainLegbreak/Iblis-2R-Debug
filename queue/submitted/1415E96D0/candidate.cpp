// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1415E96D0)(void*, void*);
struct Buffer;
struct D2UIWidgetStrc;
struct Object_14069E520;
struct Object_1415B7850;
struct Object_1415E96D0;
struct Object_1415E96D0_1;
struct Object_1415E96D0_10;
struct Object_1415E96D0_2;
struct Object_1415E96D0_3;
struct Object_1415E96D0_4;
struct Object_1415E96D0_5;
struct Object_1415E96D0_6;
struct Object_1415E96D0_7;
struct Object_1415E96D0_8;
struct Object_1415E96D0_9;
struct Object_1415EF2B0;
struct Owner_00000001413418C0;
struct Object_1415E96D0_9
{
    void* _unk0x00[2];
};
struct Object_1415E96D0_10
{
    char _unk0x00[0x8];
    Object_1415E96D0_9 t08;                 // 0x08
};
struct Object_1415E96D0_8
{
    void* _unk0x00[2];
};
struct Object_1415E96D0_7
{
    void* _unk0x00[2];
};
struct Object_1415E96D0_6
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x108];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x11B];
};
struct Object_1415E96D0_5
{
    void* _unk0x00[2];
};
struct Object_1415E96D0_4
{
    void* _unk0x00[2];
};
struct Object_1415E96D0_3
{
    char _unk0x00[0x28];
};
struct Object_1415E96D0_2
{
    char _unk0x00[0x28];
};
struct Object_1415E96D0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x224];
};
struct Object_1415E96D0
{
    char _unk0x00[0x40];
    Fn_1415E96D0 p40;                       // 0x40
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x544];
    int n544;                               // 0x544
    char _unk0x548[0x10];
    int n558;                               // 0x558
    char _unk0x55C[0xA8];
    int an604[1];                           // 0x604
    char _unk0x608[0x1C];
    int an624[1];                           // 0x624
    char _unk0x628[0x1C];
    int an644[1];                           // 0x644
    char _unk0x648[0x1C];
    int an664[1];                           // 0x664
    char _unk0x668[0x160];
    unsigned char n7C8;                     // 0x7C8
    char _unk0x7C9[0xF];
    unsigned char n7D8;                     // 0x7D8
    char _unk0x7D9[0xBF];
    Object_1415E96D0_2 at898[1];            // 0x898
    char _unk0x8C0[0x118];
    Object_1415E96D0_3 at9D8[1];            // 0x9D8
    char _unk0xA00[0xCC0];
    unsigned char n16C0;                    // 0x16C0
    unsigned char n16C1;                    // 0x16C1
    char _unk0x16C2[0x2];
    int n16C4;                              // 0x16C4
    Object_1415B7850* ap16C8[1];            // 0x16C8
    char _unk0x16D0[0x38];
    Object_1415EF2B0* ap1708[1];            // 0x1708
    char _unk0x1710[0x78];
    unsigned char an1788[1];                // 0x1788
};

extern char g_0000000145FA6C7B[];   // 0x0000000145FA6C7B
extern char g_0000000145FA6C7F[];   // 0x0000000145FA6C7F
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs its verified types are not declared in this unit
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs its verified types are not declared in this unit
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_00000001415ECAA0(void*, int);   // 0x00000001415ECAA0
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_00000001415EF2D0(void*);   // 0x00000001415EF2D0

// 0x00000001415E96D0
void sub_00000001415E96D0(D2UIWidgetStrc* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n558; ++nLocal1)
    {
        bool bLocal2 = pArg1->an1788[nLocal1] || !pArg1->an1788[nLocal1] && pArg1->an664[nLocal1] != -1;
        if (!bLocal2)
            continue;
        void* pLocal3 = sub_000000014158F4B0();
        Object_1415E96D0** pLocal4 = (Object_1415E96D0**)sub_00000001415ECAA0(pArg1, nLocal1);
        Fn_1415E96D0 pLocal5 = (*pLocal4)->p40;
        void* pLocal6 = pLocal3;
        bool bLocal7 = pLocal5(pLocal4, pLocal6) || sub_00000001415E72F0(pArg1) && pArg1->n544 == nLocal1;
        int nLocal8 = nLocal1 == pArg1->n16C4 ? pArg1->an624[nLocal1] : pArg1->an604[nLocal1];
        if (bLocal7)
        {
            if (pArg1->an644[nLocal1] != -1 && pArg1->an1788[nLocal1])
                nLocal8 = pArg1->an644[nLocal1];
            Object_1415E96D0_1 tLocal9;
            sub_000000014040DFB0(&tLocal9);
            tLocal9.n38 = 1;
            Buffer tLocal10;
            InlineString16(&tLocal10);
            if (pArg1->n16C0 && pArg1->ap1708[nLocal1] && sub_00000001415EF2B0(pArg1->ap1708[nLocal1]))
                Erase(&tLocal10, sub_00000001415EF2D0(pArg1->ap1708[nLocal1]));
            if (pArg1->an1788[nLocal1] && !sub_00000001403975D0(&pArg1->at898[nLocal1]))
            {
                void* pLocal11 = sub_000000014033DC20(&pArg1->at898[nLocal1]);
                sub_000000014033DA40(&tLocal10, sub_00000001403975D0(&tLocal10) ? (void*)"%s" : (void*)"\n %s", pLocal11);
            }
            else if (!pArg1->an1788[nLocal1] && pArg1->an664[nLocal1] != -1 && !sub_00000001403975D0(&pArg1->at9D8[nLocal1]))
            {
                void* pLocal12 = sub_000000014033DC20(&pArg1->at9D8[nLocal1]);
                sub_000000014033DA40(&tLocal10, sub_00000001403975D0(&tLocal10) ? (void*)"%s" : (void*)"\n %s", pLocal12);
            }
            if (!sub_00000001403975D0(&tLocal10))
            {
                void* pLocal13 = sub_00000001415ECAA0(pArg1, nLocal1);
                Object_1415E96D0_4 tLocal14;
                Object_1415E96D0_5 tLocal15;
                tLocal15 = *(Object_1415E96D0_5*)sub_000000014069E3F0(pLocal13, &tLocal14);
                void* pLocal16 = sub_000000014033DC20(&tLocal10);
                Object_1415E96D0_5 tLocal17;
                tLocal17 = tLocal15;
                sub_000000014158FB40(pLocal16, &tLocal17, &tLocal9, g_0000000145FA6C7B);
            }
            FreeBuffer(tLocal10);
        }
        else if (nLocal1 == pArg1->n16C4 && pArg1->ap1708[nLocal1] && pArg1->n16C0 && pArg1->n16C1 && sub_0000000140336790() && sub_00000001415EF2B0(pArg1->ap1708[nLocal1]))
        {
            Object_1415E96D0_6 tLocal18;
            sub_000000014040DFB0(&tLocal18);
            tLocal18.n38 = 1;
            tLocal18.n144 = 0;
            void* pLocal19 = sub_00000001415ECAA0(pArg1, nLocal1);
            Object_1415E96D0_7 tLocal20;
            Object_1415E96D0_8 tLocal21;
            tLocal21 = *(Object_1415E96D0_8*)sub_000000014069E3F0(pLocal19, &tLocal20);
            void* pLocal22 = sub_000000014033DC20(sub_00000001415EF2D0(pArg1->ap1708[nLocal1]));
            Object_1415E96D0_8 tLocal23;
            tLocal23 = tLocal21;
            sub_000000014158FB40(pLocal22, &tLocal23, &tLocal18, g_0000000145FA6C7F);
        }
        Object_1415B7850* pLocal24 = pArg1->ap16C8[nLocal1];
        sub_00000001415B7850(pLocal24, nLocal8);
        Object_1415E96D0_9* pLocal25 = (Object_1415E96D0_9*)(nLocal1 == pArg1->n16C4 ? &pArg1->n7D8 : &pArg1->n7C8);
        Object_1415E96D0_9 tLocal26;
        tLocal26 = *pLocal25;
        ((Object_1415E96D0_10*)sub_000000014069E520((Object_14069E520*)pArg1->ap1708[nLocal1]))->t08 = tLocal26;
    }
    Update((Owner_00000001413418C0*)pArg1);
}
