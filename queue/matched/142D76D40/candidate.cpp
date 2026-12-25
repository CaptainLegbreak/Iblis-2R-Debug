// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_142D85530;
struct Object_142D9B3E0_1;
struct Object_142D76D40;
struct Object_142D76D40_1;
struct Object_142D76D40_2;
struct Object_142D76D40_3;
struct Object_142D76D40_4;
struct Object_142D76D40_5;
struct Object_142D76D40_6;
struct Object_142D76D40
{
    void* _unk0x00[3];
};
struct Object_142D76D40_1
{
    void* _unk0x00[2];
};
struct Object_142D76D40_2
{
    void* _unk0x00[2];
};
struct Object_142D76D40_3
{
    int n00;                            // 0x00
};
struct Object_142D76D40_4
{
    long long _unk0x00[34];
};
struct Object_142D76D40_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x107];
    unsigned char n110;                 // 0x110
};
struct Object_142D76D40_6
{
    long long _unk0x00[34];
};

struct Static_141102A90
{
    Static_141102A90(int);   // 0x0000000141102A90
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6D30[];   // 0x00000001479D6D30
extern char g_00000001479D6D58[];   // 0x00000001479D6D58
extern void* g_0000000149A64DC8;   // 0x0000000149A64DC8
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C8F0[];   // 0x000000014B01C8F0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
int sub_0000000140382210(void*);   // 0x0000000140382210
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void ProcessDirtyReloads(int);   // 0x0000000142D7D740
void* sub_0000000142D85530(Object_142D85530*, void*, void*, int, unsigned char);   // 0x0000000142D85530
void* sub_0000000142D8AAD0(void*);   // 0x0000000142D8AAD0
void* sub_0000000142D8B3C0(void*, void*);   // 0x0000000142D8B3C0
void sub_0000000142D8E1F0(void*);   // 0x0000000142D8E1F0
void sub_0000000142D92950(void*, int);   // 0x0000000142D92950
void* sub_0000000142D99630(void*);   // 0x0000000142D99630
void* sub_0000000142D9B3E0(Object_142D9B3E0_1*, void*, void*);   // 0x0000000142D9B3E0
void* sub_0000000142D9DC50(void*);   // 0x0000000142D9DC50

namespace TextureCache {
// 0x0000000142D76D40
void Tick_142D76D40(void* pArg1)
{
    Object_142D76D40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479D6D30, 1);
    Object_142D76D40_1 tLocal2;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal2), g_000000014B01C8F0, g_00000001479D0D27);
    Object_142D76D40_2 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_00000001479D6D58, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal2));
    sub_000000014033AAB0(&tLocal3);
    static Static_141102A90 s_t14B01CA50(0);
    int nLocal4 = (int)(long long)((char*)g_0000000149A64DC8 - (long long)sub_0000000142A22140(&s_t14B01CA50));
    int nLocal5 = sub_0000000140382210(sub_0000000142D9DC50(g_000000014B01C8B0));
    int nLocal6 = ((Object_142D76D40_3*)sub_00000001403BE3A0(&nLocal5, &nLocal4))->n00;
    sub_0000000142D92950(&s_t14B01CA50, nLocal6);
    void* pLocal7 = (Object_142D76D40_4*)sub_0000000142D99630(g_000000014B01C8B0) + nLocal6;
    Object_142D76D40_5* pLocal8 = (Object_142D76D40_5*)sub_0000000142D99630(g_000000014B01C8B0);
    for (; pLocal8 != pLocal7; pLocal8 = (Object_142D76D40_5*)(&pLocal8->n110))
    {
        void* pLocal9 = sub_0000000141974FF0();
        Object_142D76D40_6 tLocal11;
        void* pLocal10 = sub_0000000142D8B3C0(&tLocal11, sub_0000000142D8AAD0(&pLocal8->n08));
        void* pLocal12;
        sub_0000000142D85530((Object_142D85530*)pLocal9, &pLocal12, pLocal10, 0, 1);
        sub_0000000140356950(&pLocal12);
        sub_0000000142D8E1F0(&tLocal11);
    }
    sub_0000000142D9B3E0((Object_142D9B3E0_1*)g_000000014B01C8B0, sub_0000000142D99630(g_000000014B01C8B0), pLocal7);
    sub_00000001403AAEF0(&tLocal2);
    ProcessDirtyReloads(50);
    sub_000000014033AAB0(&tLocal1);
}
}
