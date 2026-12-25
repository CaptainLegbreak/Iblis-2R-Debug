// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_1414CBAE0;
struct Object_1431B4880;
struct PopcornBatchKey;
struct Object_1431B4880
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
    char _unk0x08[0xF0];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x7];
    float f1E0;                             // 0x1E0
    int n1E4;                               // 0x1E4
    char _unk0x1E8[0x4];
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
    unsigned char n230;                     // 0x230
    bool b231;                              // 0x231
    bool b232;                              // 0x232
    char _unk0x233[0x1];
    float f234;                             // 0x234
    unsigned char n238;                     // 0x238
    char _unk0x239[0x3];
    float f23C;                             // 0x23C
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B0794D6;   // 0x000000014B0794D6
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* Erase(void*, void*);   // 0x0000000141A43D00
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_0000000142129EF0(void*, void*, void*);   // 0x0000000142129EF0
void* sub_00000001427337D0(void*);   // 0x00000001427337D0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0
void* sub_0000000143166640(void*);   // 0x0000000143166640
void* sub_0000000143166660(void*);   // 0x0000000143166660
void* sub_0000000143166740(void*);   // 0x0000000143166740
void* sub_0000000143166760(void*);   // 0x0000000143166760
void* sub_00000001431667A0(void*);   // 0x00000001431667A0
void* sub_00000001431667C0(void*);   // 0x00000001431667C0
void* sub_00000001431667E0(void*);   // 0x00000001431667E0
void* sub_0000000143166A60(void*);   // 0x0000000143166A60
void* sub_0000000143166A80(void*);   // 0x0000000143166A80
void* sub_0000000143166AA0(void*);   // 0x0000000143166AA0
void* sub_0000000143166AC0(void*);   // 0x0000000143166AC0
void* sub_0000000143166AE0(void*);   // 0x0000000143166AE0
void* sub_0000000143166B40(void*);   // 0x0000000143166B40
void* sub_0000000143166B60(void*);   // 0x0000000143166B60
void* sub_0000000143166FC0(void*);   // 0x0000000143166FC0
void* sub_0000000143167040(void*);   // 0x0000000143167040
void* sub_0000000143167060(void*);   // 0x0000000143167060
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
int sub_000000014317BB90(void*, int);   // 0x000000014317BB90
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
void sub_00000001431B9430(void*);   // 0x00000001431B9430
void* sub_00000001431BC8E0(void*, unsigned short);   // 0x00000001431BC8E0
void sub_00000001431BD990(void*);   // 0x00000001431BD990
void* sub_00000001446CF560(void*);   // 0x00000001446CF560
void* sub_00000001446CF580(void*);   // 0x00000001446CF580
void* sub_00000001446CF5A0(void*);   // 0x00000001446CF5A0
void* sub_00000001446CF760(void*);   // 0x00000001446CF760
void* sub_00000001446CF780(void*);   // 0x00000001446CF780
void* sub_00000001446CFD00(void*);   // 0x00000001446CFD00
void* sub_00000001446CFE60(void*);   // 0x00000001446CFE60
void* sub_00000001446CFE80(void*);   // 0x00000001446CFE80
void* sub_00000001446CFF00(void*);   // 0x00000001446CFF00

// 0x00000001431B4880
void sub_00000001431B4880(PopcornBatchKey* pArg1, Object_1431B4880* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B0794D6 && pArg2->n10 != 2)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp", (void*)"PopcornMeshBatchKey::Configure", 360, (void*)"renderer.m_RendererType == Renderer_Mesh", (void*)"renderer.m_RendererType == Renderer_Mesh", (void*)"renderer.m_RendererType == Renderer_Mesh"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0794D6 = 1;
            }
        }
    } while (0);
    pArg1->Configure(pArg2, pArg3);
    void* pLocal1 = pArg2->p20;
    int nLocal2;
    void* pLocal3 = sub_00000001446CFD00(&nLocal2);
    void* pLocal4 = sub_0000000142129D10(pLocal1, pLocal3);
    Erase(&pArg1->n100, sub_00000001427337D0(pLocal4));
    int nLocal5;
    int nLocal6 = *(int*)sub_0000000143166A60(&nLocal5);
    void* pLocal7 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal7, nLocal6))
    {
        void* pLocal8 = pArg2->p20;
        int nLocal9;
        void* pLocal10 = sub_0000000143166A80(&nLocal9);
        void* pLocal11 = sub_0000000142129D10(pLocal8, pLocal10);
        Erase(&pArg1->n1D0, sub_00000001427337D0(pLocal11));
        void* pLocal12 = pArg2->p20;
        int nLocal13;
        void* pLocal14 = sub_0000000143166AA0(&nLocal13);
        void* pLocal15 = sub_0000000142129D10(pLocal12, pLocal14);
        Erase(&pArg1->n1D8, sub_00000001427337D0(pLocal15));
        int nLocal16;
        int nLocal17 = *(int*)sub_0000000143166AC0(&nLocal16);
        void* pLocal18 = pArg2->p20;
        pArg1->f1E0 = sub_000000014317BA30(pLocal18, nLocal17);
        int nLocal19;
        int nLocal20 = *(int*)sub_0000000143166AE0(&nLocal19);
        void* pLocal21 = pArg2->p20;
        pArg1->n1E4 = sub_000000014317BB90(pLocal21, nLocal20);
    }
    void* pLocal22 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
    void* pLocal23 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n100));
    void* pLocal24;
    sub_00000001410682E0(&pArg1->nF8, sub_0000000142FF4EC0(pLocal22, &pLocal24, pLocal23, 1, -1, 0));
    sub_0000000141066900(&pLocal24);
    sub_00000001431BD990(pArg1);
    sub_00000001431B9430(pArg1);
    int nLocal25;
    int nLocal26 = *(int*)sub_00000001446CF580(&nLocal25);
    void* pLocal27 = pArg2->p20;
    void* pLocal28;
    sub_00000001414C4660(&pArg1->n208, sub_0000000143180CD0(&pLocal28, pLocal27, nLocal26));
    sub_00000001414C4120(&pLocal28);
    void* pLocal29 = pArg2->p20;
    int nLocal30;
    void* pLocal31 = sub_00000001446CF5A0(&nLocal30);
    int nLocal32;
    sub_0000000142129EF0(pLocal29, &nLocal32, pLocal31);
    int nLocal33;
    int nLocal34 = *(int*)sub_00000001446CF560(&nLocal33);
    void* pLocal35 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal35, nLocal34))
    {
        sub_00000001431BC8E0(&pArg1->n200, 1);
        if (sub_0000000141A459A0(&nLocal32))
            sub_00000001431BC8E0(&pArg1->n200, 2);
    }
    int nLocal36;
    int nLocal37 = *(int*)sub_00000001446CFE80(&nLocal36);
    void* pLocal38 = pArg2->p20;
    void* pLocal39;
    sub_00000001414C4660(&pArg1->n210, sub_0000000143180CD0(&pLocal39, pLocal38, nLocal37));
    sub_00000001414C4120(&pLocal39);
    int nLocal40;
    int nLocal41 = *(int*)sub_00000001446CFF00(&nLocal40);
    void* pLocal42 = pArg2->p20;
    void* pLocal43;
    sub_00000001414C4660(&pArg1->n218, sub_0000000143180CD0(&pLocal43, pLocal42, nLocal41));
    sub_00000001414C4120(&pLocal43);
    int nLocal44;
    int nLocal45 = *(int*)sub_00000001446CFE60(&nLocal44);
    void* pLocal46 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal46, nLocal45))
        sub_00000001431BC8E0(&pArg1->n200, 4);
    int nLocal47;
    int nLocal48 = *(int*)sub_0000000143166660(&nLocal47);
    void* pLocal49 = pArg2->p20;
    void* pLocal50;
    sub_00000001414C4660(&pArg1->n220, sub_0000000143180CD0(&pLocal50, pLocal49, nLocal48));
    sub_00000001414C4120(&pLocal50);
    int nLocal51;
    int nLocal52 = *(int*)sub_0000000143166640(&nLocal51);
    void* pLocal53 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal53, nLocal52))
        sub_00000001431BC8E0(&pArg1->n200, 8);
    int nLocal54;
    int nLocal55 = *(int*)sub_0000000143166760(&nLocal54);
    void* pLocal56 = pArg2->p20;
    void* pLocal57;
    sub_00000001414C4660(&pArg1->n228, sub_0000000143180CD0(&pLocal57, pLocal56, nLocal55));
    sub_00000001414C4120(&pLocal57);
    int nLocal58;
    int nLocal59 = *(int*)sub_0000000143166740(&nLocal58);
    void* pLocal60 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal60, nLocal59))
    {
        sub_00000001431BC8E0(&pArg1->n200, 16);
        int nLocal61;
        int nLocal62 = *(int*)sub_00000001431667A0(&nLocal61);
        void* pLocal63 = pArg2->p20;
        pArg1->b231 = PopcornPropertyGetBool(pLocal63, nLocal62);
        int nLocal64;
        int nLocal65 = *(int*)sub_00000001431667C0(&nLocal64);
        void* pLocal66 = pArg2->p20;
        pArg1->b232 = PopcornPropertyGetBool(pLocal66, nLocal65);
        int nLocal67;
        int nLocal68 = *(int*)sub_00000001431667E0(&nLocal67);
        void* pLocal69 = pArg2->p20;
        pArg1->n230 = sub_000000014317BB90(pLocal69, nLocal68);
    }
    int nLocal70;
    int nLocal71 = *(int*)sub_0000000143166B40(&nLocal70);
    void* pLocal72 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal72, nLocal71))
    {
        sub_00000001431BC8E0(&pArg1->n200, 32);
        int nLocal73;
        int nLocal74 = *(int*)sub_0000000143166B60(&nLocal73);
        void* pLocal75 = pArg2->p20;
        if (PopcornPropertyGetBool(pLocal75, nLocal74))
            sub_00000001431BC8E0(&pArg1->n200, 64);
    }
    int nLocal76;
    int nLocal77 = *(int*)sub_00000001446CF780(&nLocal76);
    void* pLocal78 = pArg2->p20;
    float fLocal79 = sub_000000014317BA30(pLocal78, nLocal77);
    pArg1->f234 = 0.0f;
    int nLocal80;
    int nLocal81 = *(int*)sub_00000001446CF760(&nLocal80);
    void* pLocal82 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal82, nLocal81) && fLocal79 > 0.0f)
    {
        pArg1->f234 = 1.0f / fLocal79;
        sub_00000001431BC8E0(&pArg1->n200, 128);
    }
    int nLocal83;
    int nLocal84 = *(int*)sub_0000000143166FC0(&nLocal83);
    void* pLocal85 = pArg2->p20;
    pArg1->f1EC = sub_000000014317BA30(pLocal85, nLocal84);
    int nLocal86;
    int nLocal87 = *(int*)sub_0000000143167040(&nLocal86);
    void* pLocal88 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal88, nLocal87))
    {
        sub_00000001431BC8E0(&pArg1->n200, 512);
        pArg1->n238 = 1;
        int nLocal89;
        int nLocal90 = *(int*)sub_0000000143167060(&nLocal89);
        void* pLocal91 = pArg2->p20;
        pArg1->f23C = sub_000000014317BA30(pLocal91, nLocal90);
    }
    pArg1->Slot4();
}
