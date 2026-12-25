// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143182B90;
struct PopcornBatchKey;
struct Object_143182B90
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
};
struct PopcornBatchKey
{
    void* Configure(void*, void*);   // 0x0000000143170670
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    char _unk0x08[0x84];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    unsigned char n94;                      // 0x94
    char _unk0x95[0x157];
    float f1EC;                             // 0x1EC
    char _unk0x1F0[0x10];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    float f230;                             // 0x230
};

extern unsigned char g_000000014B079356;   // 0x000000014B079356
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000142129EF0(void*, void*, void*);   // 0x0000000142129EF0
void* sub_0000000143166FC0(void*);   // 0x0000000143166FC0
void* sub_0000000143167000(void*);   // 0x0000000143167000
void* sub_0000000143167020(void*);   // 0x0000000143167020
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
void* sub_0000000143187070(unsigned short*, unsigned short);   // 0x0000000143187070
void* sub_00000001446CF560(void*);   // 0x00000001446CF560
void* sub_00000001446CF580(void*);   // 0x00000001446CF580
void* sub_00000001446CF5A0(void*);   // 0x00000001446CF5A0
void* sub_00000001446CF6A0(void*);   // 0x00000001446CF6A0
void* sub_00000001446CF6C0(void*);   // 0x00000001446CF6C0
void* sub_00000001446CF700(void*);   // 0x00000001446CF700
void* sub_00000001446CF720(void*);   // 0x00000001446CF720
void* sub_00000001446CF740(void*);   // 0x00000001446CF740
void* sub_00000001446CF760(void*);   // 0x00000001446CF760
void* sub_00000001446CF780(void*);   // 0x00000001446CF780
void* sub_00000001446CF7A0(void*);   // 0x00000001446CF7A0
void* sub_00000001446CF9E0(void*);   // 0x00000001446CF9E0
void* sub_00000001446CFE60(void*);   // 0x00000001446CFE60
void* sub_00000001446CFE80(void*);   // 0x00000001446CFE80
void* sub_00000001446CFF00(void*);   // 0x00000001446CFF00
void* sub_00000001446CFF60(void*);   // 0x00000001446CFF60
void* sub_00000001446CFF80(void*);   // 0x00000001446CFF80

// 0x0000000143182B90
void sub_0000000143182B90(PopcornBatchKey* pArg1, Object_143182B90* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B079356 && pArg2->n10 != 0 && pArg2->n10 != 1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard.cpp", (void*)"PopcornBillboardBatchKey::Configure", 58, (void*)"renderer.m_RendererType == Renderer_Billboard || renderer.m_RendererType == Renderer_Ribbon", (void*)"renderer.m_RendererType == Renderer_Billboard || renderer.m_RendererType == Renderer_Ribbon", (void*)"renderer.m_RendererType == Renderer_Billboard || renderer.m_RendererType == Renderer_Ribbon"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B079356 = 1;
            }
        }
    } while (0);
    pArg1->Configure(pArg2, pArg3);
    int nLocal1;
    int nLocal2 = *(int*)sub_00000001446CF580(&nLocal1);
    void* pLocal3 = pArg2->p20;
    void* pLocal4;
    sub_00000001414C4660(&pArg1->n208, sub_0000000143180CD0(&pLocal4, pLocal3, nLocal2));
    sub_00000001414C4120(&pLocal4);
    void* pLocal5 = pArg2->p20;
    int nLocal6;
    void* pLocal7 = sub_00000001446CF5A0(&nLocal6);
    int nLocal8;
    sub_0000000142129EF0(pLocal5, &nLocal8, pLocal7);
    int nLocal9;
    int nLocal10 = *(int*)sub_00000001446CF560(&nLocal9);
    void* pLocal11 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal11, nLocal10))
    {
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 128);
        if (sub_0000000141A459A0(&nLocal8))
            sub_0000000143187070((unsigned short*)(&pArg1->n200), 64);
    }
    int nLocal12;
    int nLocal13 = *(int*)sub_00000001446CFE80(&nLocal12);
    void* pLocal14 = pArg2->p20;
    void* pLocal15;
    sub_00000001414C4660(&pArg1->n220, sub_0000000143180CD0(&pLocal15, pLocal14, nLocal13));
    sub_00000001414C4120(&pLocal15);
    int nLocal16;
    int nLocal17 = *(int*)sub_00000001446CFF00(&nLocal16);
    void* pLocal18 = pArg2->p20;
    void* pLocal19;
    sub_00000001414C4660(&pArg1->n228, sub_0000000143180CD0(&pLocal19, pLocal18, nLocal17));
    sub_00000001414C4120(&pLocal19);
    int nLocal20;
    int nLocal21 = *(int*)sub_00000001446CFE60(&nLocal20);
    void* pLocal22 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal22, nLocal21))
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 8);
    int nLocal23;
    int nLocal24 = *(int*)sub_00000001446CF7A0(&nLocal23);
    void* pLocal25 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal25, nLocal24))
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 2);
    int nLocal26;
    int nLocal27 = *(int*)sub_00000001446CF720(&nLocal26);
    void* pLocal28 = pArg2->p20;
    void* pLocal29;
    sub_00000001414C4660(&pArg1->n218, sub_0000000143180CD0(&pLocal29, pLocal28, nLocal27));
    sub_00000001414C4120(&pLocal29);
    void* pLocal30 = pArg2->p20;
    int nLocal31;
    void* pLocal32 = sub_00000001446CF740(&nLocal31);
    int nLocal33;
    sub_0000000142129EF0(pLocal30, &nLocal33, pLocal32);
    int nLocal34;
    int nLocal35 = *(int*)sub_00000001446CF700(&nLocal34);
    void* pLocal36 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal36, nLocal35) && sub_0000000141A459A0(&nLocal33))
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 4);
    int nLocal37;
    int nLocal38 = *(int*)sub_00000001446CF780(&nLocal37);
    void* pLocal39 = pArg2->p20;
    float fLocal40 = sub_000000014317BA30(pLocal39, nLocal38);
    pArg1->f230 = 0.0f;
    int nLocal41;
    int nLocal42 = *(int*)sub_00000001446CF760(&nLocal41);
    void* pLocal43 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal43, nLocal42) && fLocal40 > 0.0f)
    {
        pArg1->f230 = 1.0f / fLocal40;
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 16);
    }
    int nLocal44;
    int nLocal45 = *(int*)sub_00000001446CF6C0(&nLocal44);
    void* pLocal46 = pArg2->p20;
    void* pLocal47;
    sub_00000001414C4660(&pArg1->n210, sub_0000000143180CD0(&pLocal47, pLocal46, nLocal45));
    sub_00000001414C4120(&pLocal47);
    int nLocal48;
    int nLocal49 = *(int*)sub_00000001446CF6A0(&nLocal48);
    void* pLocal50 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal50, nLocal49))
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 32);
    int nLocal51;
    int nLocal52 = *(int*)sub_00000001446CF9E0(&nLocal51);
    void* pLocal53 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal53, nLocal52))
        sub_0000000143187070((unsigned short*)(&pArg1->n200), 1);
    int nLocal54;
    int nLocal55 = *(int*)sub_00000001446CFF60(&nLocal54);
    void* pLocal56 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal56, nLocal55))
    {
        int nLocal57;
        int nLocal58 = *(int*)sub_00000001446CFF80(&nLocal57);
        void* pLocal59 = pArg2->p20;
        pArg1->f8C = sub_000000014317BA30(pLocal59, nLocal58);
    }
    int nLocal60;
    int nLocal61 = *(int*)sub_0000000143166FC0(&nLocal60);
    void* pLocal62 = pArg2->p20;
    pArg1->f1EC = sub_000000014317BA30(pLocal62, nLocal61);
    int nLocal63;
    int nLocal64 = *(int*)sub_0000000143167000(&nLocal63);
    void* pLocal65 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal65, nLocal64))
    {
        pArg1->n94 = 1;
        int nLocal66;
        int nLocal67 = *(int*)sub_0000000143167020(&nLocal66);
        void* pLocal68 = pArg2->p20;
        pArg1->f90 = sub_000000014317BA30(pLocal68, nLocal67);
    }
    pArg1->Slot4();
}
