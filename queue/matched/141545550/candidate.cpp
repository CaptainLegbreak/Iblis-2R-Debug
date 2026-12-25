// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_14033A3B0;
struct Object_141545BB0;
struct Object_141545550;
struct Object_141545550_1;
struct Object_141545550
{
    void* _unk0x00[2];
};
struct Object_141545550_1
{
    char _unk0x00[0x2C8];
    int n2C8;                           // 0x2C8
    char _unk0x2CC[0x4C];
    char n318;                          // 0x318
    char _unk0x319[0x3];
    int n31C;                           // 0x31C
};

extern char g_0000000145F69A88[];   // 0x0000000145F69A88
extern int g_000000014AADF294;   // 0x000000014AADF294
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141545BB0(Object_141545BB0*);   // 0x0000000141545BB0
bool sub_0000000141549390(void*, int);   // 0x0000000141549390
bool sub_0000000141549440(void*, int);   // 0x0000000141549440
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

namespace D2PhysicsCloth { void PreStep(Object_141545550_1* pArg1); }
// 0x0000000141545550
void D2PhysicsCloth::PreStep(Object_141545550_1* pArg1)
{
    Object_141545550 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F69A88, 1);
    void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
    if ((S8)(unsigned char)sub_0000000142E74BD0() >= *(S8*)&pArg1->n318)
    {
        if (sub_0000000141549440(pLocal2, pArg1->n2C8) || sub_0000000141549390(pLocal2, pArg1->n2C8))
        {
            if (sub_0000000141545BB0((Object_141545BB0*)pArg1))
            {
                int nLocal3 = 16;
                int nLocal4 = g_000000014AADF294 % 16;
                ++g_000000014AADF294;
                pArg1->n31C = nLocal4;
            }
            else
            {
                --pArg1->n31C;
            }
        }
        else
        {
            if (pArg1->n31C > 0)
            {
                pArg1->n31C = 0;
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
