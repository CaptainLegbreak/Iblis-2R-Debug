// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Allocator_1436E8960;
struct Object_1434FAF70;
struct Object_1434FB9A0;
struct Object_1434F15D0;
struct Object_1434F15D0
{
    char _unk0x00[0x2B8];
    void* p2B8;                         // 0x2B8
};
struct Interface_1434F15D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

struct Class_1434F15D0_0
{
    Class_1434F15D0_0(void*);   // 0x00000001434FAF70
    ~Class_1434F15D0_0();   // 0x00000001434FB9A0
    void* a00;
};

// 0x00000001434F15D0
void sub_00000001434F15D0(void* pArg1, void* pArg2)
{
    Class_1434F15D0_0 pLocal1(pArg1);
    if (sub_00000001434FBC00((void**)&pLocal1, 0) && !((Object_1434F15D0*)sub_00000001434FBC80((void**)&pLocal1))->p2B8)
    {
        ((Object_1434F15D0*)sub_00000001434FBC80((void**)&pLocal1))->p2B8 = pArg2;
    }
    else
    {
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_1434F15D0*)pLocal2)->vf4(pArg2);
    }
}
