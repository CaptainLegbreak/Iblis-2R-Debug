// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113E670;
struct Object_14113E670
{
    void* p00;                          // 0x00
};

bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_00000001413ADB90();   // 0x00000001413ADB90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113E670
void* sub_000000014113E670(int nArg1)
{
    void* pLocal1 = sub_00000001413ADB90();
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal2, nArg1))
    {
        Object_14113E670* pLocal3 = (Object_14113E670*)sub_000000014128DD90(pLocal2, nArg1);
        if (pLocal3)
        {
            pLocal1 = pLocal3->p00;
        }
    }
    return pLocal1;
}
