enum class SByte : signed char {};
struct Object_141545550
{
    char _unk0x00[0x2C8];
    int n2C8;
    char _unk0x2CC[0x4C];
    SByte n318;
    char _unk0x319[0x3];
    int n31C;
};
struct Object_14033A3B0
{
    unsigned char n00;
    unsigned char n01;
    unsigned short n02;
    unsigned int n04;
    void* p08;
};

extern char g_0000000145F69A88[];   // 0x0000000145F69A88
extern int g_000000014AADF294;   // 0x000000014AADF294
namespace tracy {
void* ZoneScoped(Object_14033A3B0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void* pArg1);   // 0x000000014033AAB0
namespace EntitySystem {
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void* pArg1);   // 0x00000001416F73F0
SByte sub_0000000142E74BD0();   // 0x0000000142E74BD0
// iblis: differs returns a signed character level
bool sub_0000000141549440(void* pArg1, int nArg2);   // 0x0000000141549440
bool sub_0000000141549390(void* pArg1, int nArg2);   // 0x0000000141549390
bool sub_0000000141545BB0(void* pArg1);   // 0x0000000141545BB0

// 0x0000000141545550
void D2PhysicsCloth_PreStep(Object_141545550* pArg1)
{
    Object_14033A3B0 tScope;
    tracy::ZoneScoped(&tScope, g_0000000145F69A88, 1);
    void* pLocal = sub_00000001416F73F0(EntitySystem::GetInstance());
    if (sub_0000000142E74BD0() >= pArg1->n318)
    {
        if ((unsigned char)sub_0000000141549440(pLocal, pArg1->n2C8) != 0 ||
            (unsigned char)sub_0000000141549390(pLocal, pArg1->n2C8) != 0)
        {
            if (sub_0000000141545BB0(pArg1))
            {
                int nValue;
                int nLocal = 16;
                nValue = g_000000014AADF294 % 16;
                ++g_000000014AADF294;
                pArg1->n31C = nValue;
            }
            else
            {
                --pArg1->n31C;
            }
        }
        else
        {
            if (pArg1->n31C > 0)
                pArg1->n31C = 0;
        }
    }
    sub_000000014033AAB0(&tScope);
}
