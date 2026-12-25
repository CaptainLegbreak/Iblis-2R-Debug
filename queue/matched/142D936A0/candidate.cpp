// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_142D936A0;
struct Object_142D936A0_1;
struct Object_142D936A0_2;
struct Object_142D936A0_3;
struct Object_142D936A0_4;
struct Object_142D936A0
{
    void* _unk0x00[2];
};
struct Object_142D936A0_1
{
    void* _unk0x00[2];
};
struct Object_142D936A0_2
{
    void* _unk0x00[2];
};
struct Object_142D936A0_3
{
    void* _unk0x00[2];
};
struct Object_142D936A0_4
{
    void* _unk0x00[2];
};

extern char g_0000000149A64A58[];   // 0x0000000149A64A58
extern int g_000000014B01CA4C;   // 0x000000014B01CA4C
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014294E920(void*, ...);   // 0x000000014294E920
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142999430();   // 0x0000000142999430
int sub_0000000142D8ACB0(void*);   // 0x0000000142D8ACB0
namespace DebugTextureMipLevel { 
void SetMode(int);   // 0x0000000142D94750
}

// 0x0000000142D936A0
void sub_0000000142D936A0()
{
    if (sub_0000000142950570((void*)"Texture Mip Debug Mode", (void*)((long long*)g_0000000149A64A58)[g_000000014B01CA4C], 0))
    {
        int nLocal1 = 0;
        for (; nLocal1 < sub_0000000142D8ACB0(g_0000000149A64A58); ++nLocal1)
        {
            unsigned char nLocal2 = g_000000014B01CA4C == nLocal1 ? true : false;
            void* pLocal4;
            void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f);
            void* pLocal5 = (void*)((long long*)g_0000000149A64A58)[nLocal1];
            if (sub_0000000142959ED0((char const*)pLocal5, *(bool*)&nLocal2, 0, *(ImVec2 const*)pLocal3))
            {
                DebugTextureMipLevel::SetMode(nLocal1);
            }
            if (nLocal2)
            {
                sub_0000000142999430();
            }
        }
        sub_0000000142951060();
    }
    sub_0000000142996790(0.0f, -1.0f);
    Object_142D936A0 tLocal6;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal6), 1.0f, 0.0f, 0.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal6);
    sub_000000014294E920((void*)"2048");
    sub_0000000142995E00(1);
    sub_0000000142996790(0.0f, -1.0f);
    Object_142D936A0_1 tLocal7;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal7), 1.0f, 1.0f, 0.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal7);
    sub_000000014294E920((void*)"1024");
    sub_0000000142995E00(1);
    sub_0000000142996790(0.0f, -1.0f);
    Object_142D936A0_2 tLocal8;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal8), 0.0f, 1.0f, 0.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal8);
    sub_000000014294E920((void*)"512");
    sub_0000000142995E00(1);
    sub_0000000142996790(0.0f, -1.0f);
    Object_142D936A0_3 tLocal9;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal9), 0.0f, 0.0f, 1.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal9);
    sub_000000014294E920((void*)"256");
    sub_0000000142995E00(1);
    sub_0000000142996790(0.0f, -1.0f);
    Object_142D936A0_4 tLocal10;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal10), 1.0f, 0.0f, 1.0f, 1.0f);
    sub_0000000142995D60(0, &tLocal10);
    sub_000000014294E920((void*)"128");
    sub_0000000142995E00(1);
}
