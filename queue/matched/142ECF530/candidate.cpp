// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403977E0;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_142995050;
struct Object_142EE3A00;
struct Object_142EE3A00_2;
struct Object_142EF8E60;
struct sub_0000000142E707A0_Record;
struct Object_142ECF530;
struct Object_142ECF530_1;
struct Object_142ECF530_2;
struct Object_142ECF530_3;
struct Object_142ECF530_4;
struct Object_142ECF530_5;
struct Object_142ECF530_4;
struct Object_142ECF530_7;
struct Object_142ECF530_8;
struct Object_142ECF530_9;
struct Object_142ECF530_10;
struct Object_142ECF530
{
    float f00;                          // 0x00
};
struct Object_142ECF530_1
{
    long long _unk0x00[2];
};
struct Object_142ECF530_2
{
    long long _unk0x00[2];
};
struct Object_142ECF530_3
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
};
struct Object_142ECF530_4
{
    void* _unk0x00[2];
};
struct Object_142ECF530_5
{
    long long _unk0x00[2];
};
struct Object_142ECF530_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_142ECF530_8
{
    long long _unk0x00[6];
};
struct Object_142ECF530_9
{
    long long _unk0x00[2];
};
struct Object_142ECF530_10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

struct Static_1403857A0
{
    Static_1403857A0();   // 0x00000001403857A0
    ~Static_1403857A0();   // 0x00000001403871D0
    void* _unk0x00[1];
};
extern char g_0000000149A6F3B4[];   // 0x0000000149A6F3B4
extern unsigned char g_0000000149A6F3B8;   // 0x0000000149A6F3B8
extern char g_000000014B022B74[];   // 0x000000014B022B74
extern char g_000000014B022B75[];   // 0x000000014B022B75
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_0000000140399170(void*, void*);   // 0x0000000140399170
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
namespace ImGui { float GetColumnWidth(int); }   // 0x000000014295CFD0
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0
namespace ImGui { bool Begin(void*, void*, int); }   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EE3A00(Object_142EE3A00*, Object_142EE3A00*, Object_142EE3A00_2*);   // 0x0000000142EE3A00
void* sub_0000000142EE3EF0(void*, void*, void*);   // 0x0000000142EE3EF0
void sub_0000000142EE3F80(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142EE3F80
void sub_0000000142EE7E20(void*, int);   // 0x0000000142EE7E20
void* sub_0000000142EF3600(void*);   // 0x0000000142EF3600
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void* sub_0000000142EF8E40(void*);   // 0x0000000142EF8E40
void* sub_0000000142EF8E60(Object_142EF8E60*, unsigned int);   // 0x0000000142EF8E60

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142ECF530_1
{
    void* pLocal27;
    void* pLocal17;
};

struct Frame_142ECF530_2
{
    void* pLocal24;
    void* pLocal29;
    void* pLocal1;
    void* pLocal5;
    void* pLocal7;
    void* pLocal9;
    void* pLocal11;
    Object_142ECF530_4 tLocal21;
    Object_142ECF530_7 tLocal22;
    Object_142ECF530_2 tLocal14;
    Object_142ECF530_1 tLocal13;
    Object_142ECF530_5 tLocal20;
    Object_142ECF530_8 tLocal25;
    Object_142ECF530_9 tLocal26;
};

// 0x0000000142ECF530
void sub_0000000142ECF530()
{
    Frame_142ECF530_1 tFrame1;
    Frame_142ECF530_2 tFrame2;
    if (!*(unsigned char*)g_000000014B022B74)
    {
        return;
    }
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal1), 650.0f, 600.0f), 2);
    if (ImGui::Begin((void*)"Graphics Profiling", g_000000014B022B74, 0))
    {
        sub_000000014294F280((void*)"Drawcall Profiling", (bool*)g_000000014B022B75);
        sub_0000000142952790((void*)"Max Depth", g_0000000149A6F3B4, 0, 10, (void*)"%d");
        int nLocal2 = 5;
        sub_000000014295CBA0(5, 0, 1);
        if (g_0000000149A6F3B8)
        {
            int nLocal3 = 0;
            for (; nLocal3 < 5; ++nLocal3)
            {
                sub_000000014295D0A0(nLocal3, !nLocal3 ? 250.0f : 80.0f);
            }
            g_0000000149A6F3B8 = 0;
        }
        Text((void*)"Pass");
        sub_000000014295CC70();
        sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142ECF530*)sub_000000014299A6C0(&tFrame2.pLocal5, (void*)"Time (ms)", 0, 0, -1.0f))->f00, -1.0f);
        Text((void*)"Time (ms)");
        sub_000000014295CC70();
        sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142ECF530*)sub_000000014299A6C0(&tFrame2.pLocal7, (void*)"Self%", 0, 0, -1.0f))->f00, -1.0f);
        Text((void*)"Self%%");
        sub_000000014295CC70();
        sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142ECF530*)sub_000000014299A6C0(&tFrame2.pLocal9, (void*)"Draws", 0, 0, -1.0f))->f00, -1.0f);
        Text((void*)"Draws");
        sub_000000014295CC70();
        sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142ECF530*)sub_000000014299A6C0(&tFrame2.pLocal11, (void*)"Prims", 0, 0, -1.0f))->f00, -1.0f);
        Text((void*)"Prims");
        sub_000000014295CC70();
        sub_000000014294DFB0();
        float fLocal12 = 20.0f;
        sub_00000001403D46C0((Object_1403D46C0*)(&tFrame2.tLocal13), 1.0f, 1.0f, 1.0f, 1.0f);
        sub_00000001403D46C0((Object_1403D46C0*)(&tFrame2.tLocal14), 1.0f, 0.600000024f, 0.200000003f, 1.0f);
        unsigned int nLocal15 = ((Object_142ECF530_3*)sub_0000000142B782F0())->n340;
        void* pLocal16 = sub_0000000142EF8B50();
        tFrame1.pLocal17 = sub_0000000142EF8E60((Object_142EF8E60*)pLocal16, nLocal15);
        void* pLocal18 = sub_0000000142EF8E40(sub_0000000142EF8B50());
        static Static_1403857A0 s_t14B022C78;
        sub_000000014059C2D0(&s_t14B022C78);
        sub_0000000140399170(&s_t14B022C78, sub_0000000142EF3600(pLocal18));
        int nLocal19 = 0;
        for (; (void*)(long long)nLocal19 < sub_0000000142EF3600(pLocal18); ++nLocal19)
        {
            sub_0000000140398420(&s_t14B022C78, &nLocal19);
        }
        tFrame2.tLocal21 = *(Object_142ECF530_4*)sub_0000000142EE3EF0(&tFrame2.tLocal20, pLocal18, tFrame1.pLocal17);
        *(Object_142ECF530_4*)(&tFrame2.tLocal22) = tFrame2.tLocal21;
        void* pLocal23 = sub_00000001403977E0((Object_1403977E0*)(&s_t14B022C78));
        tFrame2.pLocal24 = sub_00000001403963A0(&s_t14B022C78);
        *(Object_142ECF530_4*)(&tFrame2.tLocal22.n18) = *(Object_142ECF530_4*)(&tFrame2.tLocal22);
        sub_0000000142EE3A00((Object_142EE3A00*)tFrame2.pLocal24, (Object_142EE3A00*)pLocal23, (Object_142EE3A00_2*)(&tFrame2.tLocal22.n18));
        __stosb((unsigned char*)(&tFrame2.tLocal26), 0, 16);
        sub_0000000142EE3F80(&tFrame2.tLocal25, pLocal18, tFrame1.pLocal17, &tFrame2.tLocal13, &tFrame2.tLocal14, &fLocal12, &tFrame2.tLocal26);
        tFrame1.pLocal27 = &s_t14B022C78;
        Object_142ECF530_10* pLocal28 = (Object_142ECF530_10*)sub_00000001403963A0(tFrame1.pLocal27);
        tFrame2.pLocal29 = sub_00000001403977E0((Object_1403977E0*)tFrame1.pLocal27);
        for (; pLocal28 != tFrame2.pLocal29; pLocal28 = (Object_142ECF530_10*)(&pLocal28->n04))
        {
            int nLocal30 = pLocal28->n00;
            sub_0000000142EE7E20(&tFrame2.tLocal25, nLocal30);
        }
    }
    sub_0000000142994530();
}
