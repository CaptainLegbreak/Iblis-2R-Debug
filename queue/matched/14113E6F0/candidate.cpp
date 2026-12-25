// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113E6F0;
struct Object_14113E6F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113E6F0
void* sub_000000014113E6F0(int nArg1)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (sub_0000000141133560(pLocal2, nArg1))
    {
        Object_14113E6F0* pLocal3 = (Object_14113E6F0*)sub_000000014128DD90(pLocal2, nArg1);
        if (pLocal3)
            pLocal1 = pLocal3->p08;
    }
    return pLocal1;
}
