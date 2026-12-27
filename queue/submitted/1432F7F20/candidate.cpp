// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F7F20;
struct Object_1432F7F20_1;
struct Object_1432F7F20_2;
struct Object_1432F7F20_3;
struct Object_1432F7F20_4;
struct Object_1432F7F20_5;
struct Object_1432F7F20_6;
struct Object_1432F7F20_6
{
    char _unk0x00[0x8];
};
struct Object_1432F7F20_5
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
    virtual int Slot24(void*, void*);
};
struct Object_1432F7F20_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                       // 0x04
    void* p08;                              // 0x08
};
struct Object_1432F7F20_3
{
    void* _unk0x00[3];
};
struct Object_1432F7F20_2
{
    void* _unk0x00[3];
};
struct Object_1432F7F20_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    Object_1432F7F20_5* p58;                // 0x58
};
struct Object_1432F7F20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_dx11 { namespace Device {
void* MakeResult(void*, void*, int);   // 0x00000001432F6BD0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433038F0(void*);   // 0x00000001433038F0
void* sub_000000014331B6A0(void*, void*);   // 0x000000014331B6A0
void* sub_000000014331DB70(void*, void*, void*);   // 0x000000014331DB70
void* sub_0000000143320830(void*, int, int);   // 0x0000000143320830
void sub_0000000143322510(void*);   // 0x0000000143322510
void sub_0000000143322A80(void*);   // 0x0000000143322A80
void sub_000000014332D060(void*);   // 0x000000014332D060
void* sub_0000000143350030(void*);   // 0x0000000143350030
void* sub_0000000143350970(void*);   // 0x0000000143350970
void sub_0000000143352C70(void*, void*);   // 0x0000000143352C70

namespace pm_dx11 { namespace Device { void* CreateTimestampQueryPool(Object_1432F7F20_1* pArg1, Object_14101D360* pArg2, Object_1432F7F20_4* pArg3, Object_1432F7F20** outQueryPool); } }

// 0x00000001432F7F20
void* pm_dx11::Device::CreateTimestampQueryPool(Object_1432F7F20_1* pArg1, Object_14101D360* pArg2, Object_1432F7F20_4* pArg3, Object_1432F7F20** outQueryPool)
{
    Object_1432F7F20* pool = (Object_1432F7F20*)sub_00000001433038F0(pArg1->p10);
    Object_1432F7F20_2 tLocal2;
    Object_1432F7F20_3 guard;
    sub_000000014331B6A0(&guard, sub_000000014331DB70(&tLocal2, pArg1, &pool));
    void* disjointDesc;
    sub_0000000143320830(&disjointDesc, 3, 0);
    pool->n10 = pArg3->n00;
    sub_0000000143352C70(&pool->n30, (void*)(unsigned long long)pArg3->n04);
    void* pLocal5 = &pool->n30;
    void** pLocal6 = (void**)sub_0000000143350030(pLocal5);
    for (void** pLocal7 = (void**)sub_0000000143350970(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        void** disjoint = pLocal6;
        int nLocal9 = pArg1->p58->Slot24(&disjointDesc, disjoint);
        if (nLocal9 < 0)
        {
            void* pLocal10;
            LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateTimestampQueryPool", *(void**)pm_dx11::Device::MakeResult(pArg1, &pLocal10, nLocal9), (void*)"CreateQuery(%s) Failed", "Disjoint");
            sub_0000000143322A80(&disjointDesc);
            sub_0000000143322510(&guard);
            return pArg2;
        }
        sub_00000001432F6C30(pArg1, *disjoint, pArg3->p08);
    }
    void* timestampDesc;
    sub_0000000143320830(&timestampDesc, 2, 0);
    sub_0000000143352C70(&pool->n18, (void*)(unsigned long long)(pArg3->n04 << 1));
    void* pLocal12 = &pool->n18;
    Object_1432F7F20_6* pLocal13 = (Object_1432F7F20_6*)sub_0000000143350030(pLocal12);
    for (Object_1432F7F20_6* pLocal14 = (Object_1432F7F20_6*)sub_0000000143350970(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_1432F7F20_6* query = pLocal13;
        int nLocal16 = pArg1->p58->Slot24(&timestampDesc, query);
        if (nLocal16 < 0)
        {
            void* pLocal17;
            LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateTimestampQueryPool", *(void**)pm_dx11::Device::MakeResult(pArg1, &pLocal17, nLocal16), (void*)"CreateQuery(%s) Failed", "Timestamp");
            sub_0000000143322A80(&timestampDesc);
            sub_0000000143322A80(&disjointDesc);
            sub_0000000143322510(&guard);
            return pArg2;
        }
    }
    *outQueryPool = pool;
    sub_000000014332D060(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_0000000143322A80(&timestampDesc);
    sub_0000000143322A80(&disjointDesc);
    sub_0000000143322510(&guard);
    return pArg2;
}
