// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2Record141374A40Strc;
struct Object_1403D4670;
struct Object_14106FAB0_1;
struct Object_141133560;
struct Object_142995050;
struct Object_142FD9BC0;
struct Object_142F22190;
struct Object_142F22190_1;
struct Object_142F22190_2;
struct Object_142F22190_3;
struct Object_142F22190_4;
struct Object_142F22190_5;
struct Object_142F22190_6;
struct Object_142F22190_7;
struct Object_142F22190
{
    char _unk0x00[0x1385DD];
    unsigned char n1385DD;              // 0x1385DD
    char _unk0x1385DE[0xE];
    int n1385EC;                        // 0x1385EC
};
struct Object_142F22190_1
{
    void* p00;                          // 0x00
};
struct Object_142F22190_2
{
    long long _unk0x00[98];
};
struct Object_142F22190_3
{
    void* _unk0x00[5];
};
struct Object_142F22190_4
{
    void* _unk0x00[5];
};
struct Object_142F22190_5
{
    void* _unk0x00[5];
};
struct Object_142F22190_6
{
    long long _unk0x00[8];
};
struct Object_142F22190_7
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[7];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* sub_0000000141474260(void*, int);   // 0x0000000141474260
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014294E5E0(void*, void*, ...);   // 0x000000014294E5E0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void* sub_0000000142B129F0(void*, void*);   // 0x0000000142B129F0
void* sub_0000000142B166A0(void*, int);   // 0x0000000142B166A0
void sub_0000000142F24DD0(void*, void*);   // 0x0000000142F24DD0
void sub_0000000142F25750(void*, void*);   // 0x0000000142F25750
float sub_0000000142FD9BC0(Object_142FD9BC0*);   // 0x0000000142FD9BC0
void sub_0000000142FD9F00(void*);   // 0x0000000142FD9F00
void* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0

// 0x0000000142F22190
void sub_0000000142F22190(Object_142F22190* pArg1)
{
    if (!pArg1->n1385DD)
    {
        return;
    }
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (!sub_0000000141133560((Object_141133560*)pLocal1, pArg1->n1385EC))
    {
        pArg1->n1385DD = 0;
        return;
    }
    void* pLocal2 = ((Object_142F22190_1*)sub_0000000141474260(pLocal1, pArg1->n1385EC))->p00;
    Object_142F22190_2 tLocal3;
    sub_0000000142B129F0(&tLocal3, sub_0000000142FDFCD0(sub_0000000141384770(sub_00000001413AE220(pLocal2))));
    Object_142F22190_3 tLocal4;
    InlineString16(&tLocal4);
    sub_00000001404109E0(&tLocal4, (void*)"Vfx - %s", &tLocal3);
    void* pLocal5;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 400.0f, 400.0f), 4);
    if (!sub_0000000142991060(c_str(&tLocal4), &pArg1->n1385DD, 0))
    {
        sub_0000000142994530();
        FreeBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    void* pLocal6 = sub_000000014105E810(pLocal1, pArg1->n1385EC);
    if (pLocal6)
    {
        Object_142F22190_5 tLocal8;
        Object_142F22190_4 tLocal7;
        sub_0000000140335390(&tLocal7, sub_000000014037A820((void*)"vfxLocal", sub_0000000142B166A0(&tLocal8, pArg1->n1385EC)));
        FreeBuffer(*(Buffer*)(&tLocal8));
        Object_142F22190_7 tLocal9;
        if (sub_0000000142959C00_CollapsingHeader("Local Transform", 32))
        {
            *(Object_142F22190_6*)(&tLocal9.n30) = *(Object_142F22190_6*)sub_0000000141024840(pLocal6);
            sub_0000000142F24DD0(c_str(&tLocal7), &tLocal9.n30);
            sub_000000014106FAB0((Object_14106FAB0_1*)pLocal6, &tLocal9.n30);
        }
        String_000000014005D040(&tLocal7, sub_000000014037A820((void*)"vfxWorld", sub_0000000142B166A0(&tLocal9, pArg1->n1385EC)));
        FreeBuffer(*(Buffer*)(&tLocal9));
        if (sub_0000000142959C00_CollapsingHeader("World Transform", 32))
        {
            void* pLocal10 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal6);
            void* pLocal11 = c_str(&tLocal7);
            sub_0000000142F25750(pLocal11, pLocal10);
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000142FD9F00(pLocal2);
    sub_000000014294E5E0((void*)"Velocity", (void*)"%f", (double)sub_0000000142FD9BC0((Object_142FD9BC0*)pLocal2));
    sub_0000000142994530();
    FreeBuffer(*(Buffer*)(&tLocal4));
}
