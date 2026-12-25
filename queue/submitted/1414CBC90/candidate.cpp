// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1414CBC90)(void*, void*);
struct Object_1414CBC90;
struct Object_1414CBC90
{
    char _unk0x00[0x20];
    Fn_1414CBC90 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_1414CBC90* pVtbl;                // 0x00
};

void* sub_00000001414CC030(void*);   // 0x00000001414CC030
bool sub_00000001414CC320(void*);   // 0x00000001414CC320
void sub_00000001414CCFB0(void*, void*);   // 0x00000001414CCFB0
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001414CBC90
void sub_00000001414CBC90(void* pArg1)
{
    if (sub_00000001414CC320(pArg1))
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        Fn_1414CBC90 pLocal2 = pLocal1->pVtbl->p20;
        void* pLocal3 = sub_00000001414CC030(pArg1);
        pLocal2(pLocal1, pLocal3);
    }
    sub_00000001414CCFB0(pArg1, nullptr);
}
