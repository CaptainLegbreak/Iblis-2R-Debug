// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F83D0;
struct Object_1432F83D0_1;
struct Object_1432F83D0_2;
namespace pm_dx11 { struct Device; }
namespace pm_dx11 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1432F83D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F83D0_1
{
    char _unk0x00[0x18];
};
struct Object_1432F83D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143300E50(void*, void*);   // 0x0000000143300E50
void* sub_0000000143350030(void*);   // 0x0000000143350030
void* sub_0000000143350970(void*);   // 0x0000000143350970

// 0x00000001432F83D0
void sub_00000001432F83D0(pm_dx11::Device* pArg1, Object_1432F83D0* queryPool_)
{
    Object_1432F83D0* queryPool = queryPool_;
    if (queryPool)
    {
        Object_1432F83D0_1* pLocal2 = (Object_1432F83D0_1*)(&queryPool->n18);
        Object_1432F83D0_1* pLocal3 = pLocal2;
        for (Object_1432F83D0_1* pLocal4 = pLocal2 + 2; pLocal3 != pLocal4; ++pLocal3)
        {
            Object_1432F83D0_1* queries = pLocal3;
            Object_1432F83D0_1* pLocal6 = queries;
            Object_1432F83D0_2** pLocal7 = (Object_1432F83D0_2**)sub_0000000143350030(pLocal6);
            for (Object_1432F83D0_2** pLocal8 = (Object_1432F83D0_2**)sub_0000000143350970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
            {
                Object_1432F83D0_2* query = *pLocal7;
                if (query)
                {
                    query->Slot2();
                    query = nullptr;
                }
            }
        }
        sub_0000000143300E50(pArg1->p10, queryPool);
    }
}
