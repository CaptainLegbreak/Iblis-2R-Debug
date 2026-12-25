// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct DecalManager;
struct Object_14038F8F0;
struct Object_1414CBAE0;
struct Object_14319B130;
struct Object_14319B130_1;
struct Object_14319B130_2;
struct Object_14319B130_3;
struct PopcornBatchKey;
struct Object_14319B130_3
{
    char _unk0x00[0x20];
};
struct Object_14319B130_2
{
    void* _unk0x00[5];
};
struct Object_14319B130_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_14319B130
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
    char _unk0x08[0x1F8];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x3];
    float f204;                             // 0x204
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
    Object_14319B130_3 t230;                // 0x230
    void* p250;                             // 0x250
    bool b258;                              // 0x258
    bool b259;                              // 0x259
    bool b25A;                              // 0x25A
    bool b25B;                              // 0x25B
    bool b25C;                              // 0x25C
};
struct Object_14038F8F0
{
    unsigned char n00;                      // 0x00
};
struct DecalManager
{
    void* Alloc(void*, void*);   // 0x0000000142D4B8F0
};

extern unsigned char g_000000014B0793CC;   // 0x000000014B0793CC
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F8F0(Object_14038F8F0*);   // 0x000000014038F8F0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E92800(void*);   // 0x0000000142E92800
void* sub_0000000142E9E6A0(void*);   // 0x0000000142E9E6A0
void* sub_0000000142E9E910(void*);   // 0x0000000142E9E910
void* sub_0000000142EA2800(void*);   // 0x0000000142EA2800
void* sub_0000000143166820(void*);   // 0x0000000143166820
void* sub_0000000143166860(void*);   // 0x0000000143166860
void* sub_0000000143166880(void*);   // 0x0000000143166880
void* sub_00000001431668A0(void*);   // 0x00000001431668A0
void* sub_00000001431668C0(void*);   // 0x00000001431668C0
void* sub_0000000143166980(void*);   // 0x0000000143166980
void* sub_00000001431669A0(void*);   // 0x00000001431669A0
void* sub_00000001431669C0(void*);   // 0x00000001431669C0
void* sub_00000001431669E0(void*);   // 0x00000001431669E0
void* sub_0000000143166A00(void*);   // 0x0000000143166A00
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
void* sub_00000001431A18C0(void*, unsigned short);   // 0x00000001431A18C0
int bcStrNCmp(void*, void*, void*);   // 0x0000000143776460
void* sub_00000001446CF600(void*);   // 0x00000001446CF600
void* sub_00000001446D0030(void*);   // 0x00000001446D0030

// 0x000000014319B130
void sub_000000014319B130(PopcornBatchKey* pArg1, Object_14319B130* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B0793CC && pArg2->n10 != 5)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_light.cpp", (void*)"PopcornLightBatchKey::Configure", 154, (void*)"renderer.m_RendererType == Renderer_Light", (void*)"renderer.m_RendererType == Renderer_Light", (void*)"renderer.m_RendererType == Renderer_Light"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0793CC = 1;
            }
        }
    } while (0);
    pArg1->Configure(pArg2, pArg3);
    int nLocal1;
    int nLocal2 = *(int*)sub_0000000143166820(&nLocal1);
    void* pLocal3 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal3, nLocal2))
    {
        sub_00000001431A18C0(&pArg1->n200, 2);
        int nLocal4;
        int nLocal5 = *(int*)sub_0000000143166860(&nLocal4);
        void* pLocal6 = pArg2->p20;
        void* pLocal7;
        sub_00000001414C4660(&pArg1->n210, sub_0000000143180CD0(&pLocal7, pLocal6, nLocal5));
        sub_00000001414C4120(&pLocal7);
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000143166880(&nLocal8);
        void* pLocal10 = pArg2->p20;
        void* pLocal11;
        sub_00000001414C4660(&pArg1->n218, sub_0000000143180CD0(&pLocal11, pLocal10, nLocal9));
        sub_00000001414C4120(&pLocal11);
        int nLocal12;
        int nLocal13 = *(int*)sub_00000001431668A0(&nLocal12);
        void* pLocal14 = pArg2->p20;
        void* pLocal15;
        sub_00000001414C4660(&pArg1->n220, sub_0000000143180CD0(&pLocal15, pLocal14, nLocal13));
        sub_00000001414C4120(&pLocal15);
        int nLocal16;
        int nLocal17 = *(int*)sub_00000001431668C0(&nLocal16);
        void* pLocal18 = pArg2->p20;
        void* pLocal19;
        sub_00000001414C4660(&pArg1->n228, sub_0000000143180CD0(&pLocal19, pLocal18, nLocal17));
        sub_00000001414C4120(&pLocal19);
        Object_14319B130_1 tLocal20;
        sub_0000000142EA2800(&tLocal20);
        tLocal20.p08 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n210));
        tLocal20.p10 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n220));
        tLocal20.p18 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n218));
        tLocal20.p20 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n228));
        tLocal20.n00 = 64;
        int nLocal21;
        int nLocal22 = *(int*)sub_0000000143166980(&nLocal21);
        void* pLocal23 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal23, nLocal22) ? 1 : 0;
        int nLocal24;
        int nLocal25 = *(int*)sub_00000001431669A0(&nLocal24);
        void* pLocal26 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal26, nLocal25) ? 2 : 0;
        int nLocal27;
        int nLocal28 = *(int*)sub_00000001431669C0(&nLocal27);
        void* pLocal29 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal29, nLocal28) ? 4 : 0;
        int nLocal30;
        int nLocal31 = *(int*)sub_00000001431669E0(&nLocal30);
        void* pLocal32 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal32, nLocal31) ? 8 : 0;
        int nLocal33;
        int nLocal34 = *(int*)sub_0000000143166A00(&nLocal33);
        void* pLocal35 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal35, nLocal34) ? 16 : 0;
        int nLocal36;
        int nLocal37 = *(int*)sub_00000001446CF600(&nLocal36);
        void* pLocal38 = pArg2->p20;
        tLocal20.n00 |= PopcornPropertyGetBool(pLocal38, nLocal37) ? 32 : 0;
        DecalManager* pLocal39 = (DecalManager*)sub_000000014038F8F0((Object_14038F8F0*)GetInstance());
        Object_14319B130_2 tLocal40;
        pLocal39->Alloc(&tLocal40, &tLocal20);
        void** pLocal41 = (void**)sub_0000000142E9E910(sub_0000000142E92800(&tLocal40));
        Object_14319B130_3* pLocal42 = (Object_14319B130_3*)sub_0000000142E9E6A0(sub_0000000142E92800(&tLocal40));
        pArg1->p250 = *pLocal41;
        pArg1->t230 = *pLocal42;
        int nLocal43;
        int nLocal44 = *(int*)sub_0000000143166980(&nLocal43);
        void* pLocal45 = pArg2->p20;
        pArg1->b258 = PopcornPropertyGetBool(pLocal45, nLocal44);
        int nLocal46;
        int nLocal47 = *(int*)sub_00000001431669A0(&nLocal46);
        void* pLocal48 = pArg2->p20;
        pArg1->b259 = PopcornPropertyGetBool(pLocal48, nLocal47);
        int nLocal49;
        int nLocal50 = *(int*)sub_00000001431669C0(&nLocal49);
        void* pLocal51 = pArg2->p20;
        pArg1->b25A = PopcornPropertyGetBool(pLocal51, nLocal50);
        int nLocal52;
        int nLocal53 = *(int*)sub_00000001431669E0(&nLocal52);
        void* pLocal54 = pArg2->p20;
        pArg1->b25B = PopcornPropertyGetBool(pLocal54, nLocal53);
        int nLocal55;
        int nLocal56 = *(int*)sub_0000000143166A00(&nLocal55);
        void* pLocal57 = pArg2->p20;
        pArg1->b25C = PopcornPropertyGetBool(pLocal57, nLocal56);
        int nLocal58;
        int nLocal59 = *(int*)sub_00000001446CF600(&nLocal58);
        void* pLocal60 = pArg2->p20;
        if (PopcornPropertyGetBool(pLocal60, nLocal59))
            sub_00000001431A18C0(&pArg1->n200, 4);
    }
    else
    {
        sub_00000001431A18C0(&pArg1->n200, 1);
        int nLocal61;
        int nLocal62 = *(int*)sub_00000001446D0030(&nLocal61);
        void* pLocal63 = pArg2->p20;
        pArg1->f204 = sub_000000014317BA30(pLocal63, nLocal62);
        void** pLocal64 = (void**)sub_0000000142E0C020(sub_0000000141C74450(pArg3));
        void* pLocal65 = pLocal64 ? *pLocal64 : nullptr;
        static void* s_n14B0793D0 = (void*)strlen("data/hd/vfx/particles/env/");
        static void* s_n14B0793E0 = (void*)strlen("data/hd/vfx/particles/objects/");
        void* pLocal66;
        void* pLocal67;
        void* pLocal68;
        void* pLocal69;
        if (pLocal65 && (!(pLocal69 = s_n14B0793D0, (pLocal68 = sub_000000014033DC20(sub_0000000141119B50(pLocal65)), bcStrNCmp(pLocal68, (void*)"data/hd/vfx/particles/env/", pLocal69))) || !(pLocal67 = s_n14B0793E0, (pLocal66 = sub_000000014033DC20(sub_0000000141119B50(pLocal65)), bcStrNCmp(pLocal66, (void*)"data/hd/vfx/particles/objects/", pLocal67)))))
            pArg1->n208 = 1;
        else
            pArg1->n208 = 0;
    }
    pArg1->Slot4();
}
