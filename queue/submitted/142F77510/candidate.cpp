// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142F4ABA0;
struct Object_142F8C440;
struct Object_142F8C610;
struct Object_1430AE100_2;
struct sub_0000000142E6F140_Object;
struct Object_142F77510;
struct Object_142F77510_1;
struct Object_142F77510_2;
struct Object_142F77510_3;
struct Object_142F77510_4;
struct Object_142F77510_5;
struct Object_142F77510_6;
struct Object_142F77510_5;
struct Object_142F77510_8;
struct Object_142F77510_9;
struct Object_142F77510_10;
struct Object_142F77510_9;
struct Object_142F77510_9;
struct Object_142F77510
{
    void* _unk0x00[2];
};
struct Object_142F77510_1
{
    void* _unk0x00[2];
};
struct Object_142F77510_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142F77510_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                 // 0x290
};
struct Object_142F77510_4
{
    void* _unk0x00[14];
};
struct Object_142F77510_5
{
    void* _unk0x00[7];
};
struct Object_142F77510_6
{
    void* _unk0x00[7];
};
struct alignas(8) Object_142F77510_8
{
    void* _unk0x00[13];
};
struct Object_142F77510_9
{
    void* _unk0x00[6];
};
struct Object_142F77510_10
{
    void* _unk0x00[6];
};

extern char g_0000000147B7C8B8[];   // 0x0000000147B7C8B8
extern char g_0000000147B7C918[];   // 0x0000000147B7C918
extern unsigned char g_0000000147B8B9EB;   // 0x0000000147B8B9EB
extern unsigned char g_0000000147B8B9EE;   // 0x0000000147B8B9EE
extern char g_0000000147B8BEC0[];   // 0x0000000147B8BEC0
extern char g_0000000147B8BEE8[];   // 0x0000000147B8BEE8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142CE8AF0(void*);   // 0x0000000142CE8AF0
void Reserve(void*, void*);   // 0x0000000142CF9700
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
bool sub_0000000142F4ABA0(Object_142F4ABA0*);   // 0x0000000142F4ABA0
void sub_0000000142F8C440(Object_142F8C440*, void*);   // 0x0000000142F8C440
void sub_0000000142F8C610(Object_142F8C610*, void*);   // 0x0000000142F8C610
void* sub_0000000142F9B6B0(void*, void*, unsigned char);   // 0x0000000142F9B6B0
void sub_0000000142F9BD00(void*, void*, unsigned char);   // 0x0000000142F9BD00
void* sub_0000000142F9C780(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F9C780
void* sub_0000000142F9C880(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F9C880
void* sub_00000001430AE100(Object_1430AE100_2*, void*);   // 0x00000001430AE100

namespace ShadowRenderPasses { void CollectDirectionalDrawCalls(Object_142F77510_3* pArg1, void* pArg2, Object_142F77510_2* pArg3); }

struct Frame_142F77510_1
{
    void* pLocal6;
    void* pLocal4;
    void* pLocal7;
    void* pLocal8;
    void* pLocal5;
    void* pLocal2;
    void* pLocal12;
    Object_142F77510_1 tLocal3;
    Object_142F77510 tLocal1;
    Object_142F77510_9 tLocal15;
};

struct Frame_142F77510_2
{
    Object_142F77510_10 tLocal14;
    Object_142F77510_4 tLocal9;
};

// 0x0000000142F77510
void ShadowRenderPasses::CollectDirectionalDrawCalls(Object_142F77510_3* pArg1, void* pArg2, Object_142F77510_2* pArg3)
{
    Frame_142F77510_1 tFrame1;
    Frame_142F77510_2 tFrame2;
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal1), g_0000000147B8BEC0, 1);
    tFrame1.pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal3), g_0000000147B8BEE8, 1);
    tFrame1.pLocal4 = sub_00000001416F73F0(EntitySystem::GetInstance());
    tFrame1.pLocal5 = pArg3->p10;
    tFrame1.pLocal6 = sub_00000001430AE100((Object_1430AE100_2*)pArg3, g_0000000147B7C8B8);
    tFrame1.pLocal7 = sub_00000001430AE100((Object_1430AE100_2*)pArg3, g_0000000147B7C918);
    sub_0000000142CE8AF0(tFrame1.pLocal6);
    sub_0000000142CE8AF0(tFrame1.pLocal7);
    Reserve(tFrame1.pLocal6, (void*)2048);
    Reserve(tFrame1.pLocal7, (void*)128);
    if (sub_0000000142F4ABA0((Object_142F4ABA0*)(&pArg1->n00)) || sub_0000000142F4ABA0((Object_142F4ABA0*)(&pArg1->n290)))
    {
        tFrame1.pLocal8 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)tFrame1.pLocal2);
        sub_0000000142F9BD00(tFrame1.pLocal4, &tFrame2.tLocal9, g_0000000147B8B9EE);
        Object_142F77510_6 tLocal10;
        Object_142F77510_5 tLocal11;
        tLocal11 = *(Object_142F77510_5*)sub_0000000142F9C780(&tLocal10, pArg1, &pArg2, tFrame1.pLocal5, &tFrame1.pLocal4, tFrame1.pLocal8, tFrame1.pLocal6, tFrame1.pLocal7);
        sub_0000000142F8C440((Object_142F8C440*)(&tFrame2.tLocal9), &tLocal11);
        Object_142F77510_8 tLocal13;
        tFrame1.pLocal12 = sub_0000000142F9B6B0(tFrame1.pLocal4, &tLocal13, g_0000000147B8B9EB);
        tFrame1.tLocal15 = *(Object_142F77510_9*)sub_0000000142F9C880(&tFrame2.tLocal14, pArg1, &pArg2, tFrame1.pLocal5, &tFrame1.pLocal4, tFrame1.pLocal8, tFrame1.pLocal6);
        Object_142F77510_9 tLocal16;
        tLocal16 = tFrame1.tLocal15;
        sub_0000000142F8C610((Object_142F8C610*)tFrame1.pLocal12, &tLocal16);
    }
    sub_000000014033AAB0(&tFrame1.tLocal3);
    sub_000000014033AAB0(&tFrame1.tLocal1);
}
