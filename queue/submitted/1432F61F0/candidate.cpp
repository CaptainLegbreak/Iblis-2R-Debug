// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F61F0;
struct Object_1432F61F0_1;
struct Object_1432F61F0_2;
struct Object_1432F61F0_3;
struct Object_1432F61F0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual int Slot29(void*, void*, int, int);
};
struct Object_1432F61F0_2
{
    void* _unk0x00[2];
};
struct Object_1432F61F0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    Object_1432F61F0_3* p80;                // 0x80
    char _unk0x88[0x450];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x6F];
    unsigned char n548;                     // 0x548
};
struct Object_1432F61F0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
namespace pm_dx11 { namespace Device {
void FinalizeFence(void*, void*);   // 0x00000001432F6CA0
// iblis: differs the types here are placeholders, and the code is the same
} }

// 0x00000001432F61F0
bool sub_00000001432F61F0(Object_1432F61F0_1* pArg1, Object_1432F61F0* cpuFence_)
{
    Object_1432F61F0* cpuFence = cpuFence_;
    if (pArg1->n4D8)
    {
        Object_1432F61F0_2 l;
        sub_0000000140A26B90(&l, &pArg1->n548);
        bool bLocal3 = cpuFence->n18 != 1;
        sub_0000000140A26BD0(&l);
        return bLocal3;
    }
    else
    {
        int data = 0;
        void* lock;
        sub_0000000140A26B90(&lock, &pArg1->n30);
        int hr = pArg1->p80->Slot29(cpuFence->p10, &data, 4, 0);
        if (hr != 0)
        {
            bool bLocal7 = false;
            sub_0000000140A26BD0(&lock);
            return bLocal7;
        }
        pm_dx11::Device::FinalizeFence(pArg1, cpuFence);
        sub_0000000140A26BD0(&lock);
    }
    return true;
}
