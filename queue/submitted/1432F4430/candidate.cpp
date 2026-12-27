// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F4430;
struct Object_1432F4430_1;
struct Object_1432F4430_10;
struct Object_1432F4430_2;
struct Object_1432F4430_3;
struct Object_1432F4430_4;
struct Object_1432F4430_5;
struct Object_1432F4430_6;
struct Object_1432F4430_7;
struct Object_1432F4430_8;
struct Object_1432F4430_9;
struct Object_1432F4430_10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F4430_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4430
{
    char _unk0x00[0x10];
    Object_1432F4430_6* p10;                // 0x10
    Object_1432F4430_1* p18;                // 0x18
    Object_1432F4430_2* p20;                // 0x20
    Object_1432F4430_3* p28;                // 0x28
    Object_1432F4430_4* p30;                // 0x30
    Object_1432F4430_5* p38;                // 0x38
    Object_1432F4430_7* p40;                // 0x40
    char _unk0x48[0x8];
    Object_1432F4430_8* p50;                // 0x50
    Object_1432F4430_9* p58;                // 0x58
};

void sub_0000000143300F70(void*, void*);   // 0x0000000143300F70

namespace pm_dx11 { namespace Device { void DestroyRenderPipeline(Object_1432F4430_10* pArg1, Object_1432F4430* pipeline_); } }

// 0x00000001432F4430
void pm_dx11::Device::DestroyRenderPipeline(Object_1432F4430_10* pArg1, Object_1432F4430* pipeline_)
{
    Object_1432F4430* pipeline = pipeline_;
    if (pipeline)
    {
        if (pipeline->p18)
        {
            pipeline->p18->Slot2();
            pipeline->p18 = nullptr;
        }
        if (pipeline->p20)
        {
            pipeline->p20->Slot2();
            pipeline->p20 = nullptr;
        }
        if (pipeline->p28)
        {
            pipeline->p28->Slot2();
            pipeline->p28 = nullptr;
        }
        if (pipeline->p30)
        {
            pipeline->p30->Slot2();
            pipeline->p30 = nullptr;
        }
        if (pipeline->p38)
        {
            pipeline->p38->Slot2();
            pipeline->p38 = nullptr;
        }
        if (pipeline->p10)
        {
            pipeline->p10->Slot2();
            pipeline->p10 = nullptr;
        }
        if (pipeline->p40)
        {
            pipeline->p40->Slot2();
            pipeline->p40 = nullptr;
        }
        if (pipeline->p50)
        {
            pipeline->p50->Slot2();
            pipeline->p50 = nullptr;
        }
        if (pipeline->p58)
        {
            pipeline->p58->Slot2();
            pipeline->p58 = nullptr;
        }
        sub_0000000143300F70(pArg1->p10, pipeline);
    }
}
