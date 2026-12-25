// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Interface_1434DFCA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_00000001434DFE60(void*);   // 0x00000001434DFE60
bool sub_00000001434DFF60(void*);   // 0x00000001434DFF60
void sub_00000001434E0B90(void*, void*);   // 0x00000001434E0B90
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001434DFCA0
void sub_00000001434DFCA0(void* pArg1)
{
    if (sub_00000001434DFF60(pArg1))
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_1434DFCA0*)pLocal1)->vf4(sub_00000001434DFE60(pArg1));
    }
    sub_00000001434E0B90(pArg1, 0);
}
