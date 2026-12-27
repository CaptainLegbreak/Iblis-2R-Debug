// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F84F0;
struct Object_1432F84F0_1;
struct Object_1432F84F0_2;
namespace pm_dx11 { struct Device; }
namespace pm_dx11 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1432F84F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F84F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F84F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_0000000143301270(void*, void*);   // 0x0000000143301270
void* sub_0000000143350030(void*);   // 0x0000000143350030
void* sub_0000000143350970(void*);   // 0x0000000143350970

// 0x00000001432F84F0
void sub_00000001432F84F0(pm_dx11::Device* pArg1, Object_1432F84F0* queryPool_)
{
    Object_1432F84F0* queryPool = queryPool_;
    if (queryPool)
    {
        void* pLocal2 = &queryPool->n30;
        Object_1432F84F0_1** pLocal3 = (Object_1432F84F0_1**)sub_0000000143350030(pLocal2);
        for (Object_1432F84F0_1** pLocal4 = (Object_1432F84F0_1**)sub_0000000143350970(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_1432F84F0_1* disjoint = *pLocal3;
            if (disjoint)
            {
                disjoint->Slot2();
                disjoint = nullptr;
            }
        }
        void* pLocal6 = &queryPool->n18;
        Object_1432F84F0_2** pLocal7 = (Object_1432F84F0_2**)sub_0000000143350030(pLocal6);
        for (Object_1432F84F0_2** pLocal8 = (Object_1432F84F0_2**)sub_0000000143350970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_1432F84F0_2* query = *pLocal7;
            if (query)
            {
                query->Slot2();
                query = nullptr;
            }
        }
        sub_0000000143301270(pArg1->p10, queryPool);
    }
}
