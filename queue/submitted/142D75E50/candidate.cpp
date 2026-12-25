// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D75860;
struct Object_142D75E50;
struct Object_142D75E50_1;
struct Object_142D75E50_2;
struct Object_142D75E50_3;
struct Object_142D75E50_4;
struct Object_142D75E50
{
    void* _unk0x00[2];
};
struct Object_142D75E50_1
{
    void* _unk0x00[2];
};
struct Object_142D75E50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
};
struct Object_142D75E50_3
{
    void* _unk0x00[2];
};
struct Object_142D75E50_4
{
    void* _unk0x00[3];
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D62A0[];   // 0x00000001479D62A0
extern char g_00000001479D62C8[];   // 0x00000001479D62C8
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
int sub_0000000141387E10(void*);   // 0x0000000141387E10
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
void sub_0000000142D854C0(void*, void*);   // 0x0000000142D854C0
void* sub_0000000142D9A840(void*, void*);   // 0x0000000142D9A840
void sub_0000000142D9AE60(void*, void*);   // 0x0000000142D9AE60

// 0x0000000142D75E50
void sub_0000000142D75E50(Object_142D75E50_2* pArg1)
{
    unsigned char nLocal1 = 0;
    Object_142D75E50 tLocal2;
    sub_000000014101AC30(&tLocal2, g_000000014B01C948, g_00000001479D0D27);
    Object_142D75E50_1 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_00000001479D62A0, 1);
    sub_000000014102B350(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    if (!sub_0000000141387E10(&pArg1->n00))
    {
        sub_0000000142D9A840(g_000000014B01C9D8, &pArg1->n38);
        nLocal1 = 1;
    }
    sub_000000014101E2A0(&tLocal2);
    if (nLocal1)
    {
        if (sub_00000001419F5090())
        {
            Object_142D75E50_3 tLocal4;
            sub_0000000142B6DF20(&tLocal4, g_000000014B01C8C8, g_00000001479D0D27);
            Object_142D75E50_4 tLocal5;
            tracy::ZoneScoped(&tLocal5, g_00000001479D62C8, 1);
            sub_0000000142B762F0(&tLocal4);
            sub_000000014033AAB0(&tLocal5);
            sub_0000000142D9AE60(g_000000014B01C8F8, &pArg1->n38);
            sub_00000001416FDD60(&tLocal4);
        }
        sub_0000000142D75860((Object_142D75860*)pArg1);
        sub_0000000142D854C0(g_000000014B01C918, pArg1);
    }
}
