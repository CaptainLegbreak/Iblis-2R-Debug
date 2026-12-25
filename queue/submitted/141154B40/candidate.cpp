// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141154B40;
struct Object_141154B40
{
    void* p00;                          // 0x00
};

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_00000001411B2790(void*, void*, float*);   // 0x00000001411B2790
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141154B40
void sub_0000000141154B40(int nArg1, void* pArg2, float fArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141154B40* pLocal2 = (Object_141154B40*)sub_000000014105E880(pLocal1, nArg1);
    if (pLocal2)
    {
        void* pLocal3 = pLocal2->p00;
        if (pLocal3)
        {
            sub_00000001411B2790(pLocal3, pArg2, &fArg3);
        }
    }
}
