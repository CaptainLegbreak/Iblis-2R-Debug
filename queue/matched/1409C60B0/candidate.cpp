// Hands the loading of a level's file to the job system: the job keeps the names it needs.
// iblis: std:c++17

struct D2TaskHandle
{
    ~D2TaskHandle();   // 0x0000000140356950
    void* p00;
};
struct FixedString_14052EE20
{
    FixedString_14052EE20(FixedString_14052EE20 const&);   // 0x000000014052EE20
    ~FixedString_14052EE20();   // 0x0000000140366EE0
    char _unk0x00[0xB8];
};
struct Handle_14052F3F0
{
    Handle_14052F3F0(Handle_14052F3F0 const&);   // 0x000000014052F3F0
    ~Handle_14052F3F0();   // 0x0000000140427010
    void* _unk0x00[2];
};
enum class Owner_1409C60B0 : long long { None };
struct Object_1409C60B0
{
    FixedString_14052EE20 t00;          // 0x00
    Owner_1409C60B0 tB8;                // 0xB8
};
struct JobSystem_141974FF0
{
    template <class Job>
    D2TaskHandle Enqueue(Job const& tJob, int nPriority, unsigned char nFlags);   // 0x00000001409BCE30
};

JobSystem_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the records it takes are written out in this unit

// 0x00000001409C60B0
void sub_00000001409C60B0(Object_1409C60B0* pArg1, Handle_14052F3F0 const& pArg2, int nArg3)
{
    sub_0000000141974FF0()->Enqueue([tOwner = pArg1->tB8, tName = pArg1->t00, tHandle = pArg2]() {}, 0, 1);
}
