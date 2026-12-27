// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F48D0;
struct Object_1432F48D0_1;
namespace pm_dx11 { struct Device; }
namespace pm_dx11 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1432F48D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F48D0
{
    char _unk0x00[0x10];
    Object_1432F48D0_1* p10;                // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                      // 0x40
};

bool sub_000000014067AEF0(void*);   // 0x000000014067AEF0
void sub_00000001432D9890(void*);   // 0x00000001432D9890
void sub_00000001433010F0(void*, void*);   // 0x00000001433010F0

// 0x00000001432F48D0
void sub_00000001432F48D0(pm_dx11::Device* pArg1, Object_1432F48D0* shader_)
{
    Object_1432F48D0* shader = shader_;
    if (shader)
    {
        if (shader->p30 && sub_000000014067AEF0(&shader->n40))
            sub_00000001432D9890(&shader->n40);
        if (shader->p10)
        {
            shader->p10->Slot2();
            shader->p10 = nullptr;
        }
        sub_00000001433010F0(pArg1->p10, shader);
    }
}
