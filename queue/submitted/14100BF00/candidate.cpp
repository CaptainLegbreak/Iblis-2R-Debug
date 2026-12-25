// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14100BF00)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_14100BF00;
struct Object_14100BF00
{
    char _unk0x00[0x8];
    Fn_14100BF00 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14100BF00* pVtbl;                // 0x00
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x000000014100BF00
void* sub_000000014100BF00(void* pArg1, void* pArg2)
{
    if (0)
        sub_00000001403D13F0(&pArg2);
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void* pLocal2 = pLocal1->pVtbl->p08(pLocal1, pArg1, 16);
    sub_0000000143700300(pLocal2, (void*)"ImGui", (void*)"ImGui");
    return pLocal2;
}
