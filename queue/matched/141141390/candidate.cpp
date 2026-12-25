// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141141390;
struct Object_141141390
{
    char _unk0x00[0x17F0];
    unsigned char n17F0;                    // 0x17F0
};

void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
void* sub_00000001413E9010(void*);   // 0x00000001413E9010
void sub_00000001413F4E60(void*);   // 0x00000001413F4E60
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
class EntitySystem
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
void sub_0000000142FD8CE0(void*);   // 0x0000000142FD8CE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141141390
void sub_0000000141141390(Object_141141390* pArg1)
{
    void* pLocal1 = sub_00000001416F7410(EntitySystem::GetInstance());
    int nLocal2 = *(int*)sub_00000001413E9010(&pArg1->n17F0);
    if (sub_0000000141409650(pLocal1, nLocal2))
    {
        void** pLocal3 = (void**)sub_000000014128E2C0(pLocal1, nLocal2);
        if (pLocal3)
            sub_0000000142FD8CE0(*pLocal3);
    }
    sub_00000001413F4E60(&pArg1->n17F0);
}
