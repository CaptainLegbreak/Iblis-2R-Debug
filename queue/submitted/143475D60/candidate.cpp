// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475D60;
struct Object_143475D60_1;
struct Object_143475D60_1
{
    void* _unk0x00[2];
};
struct Object_143475D60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
    void* p08;                              // 0x08
};

extern char g_000000014B079D68[];   // 0x000000014B079D68
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143427990(void*, int);   // 0x0000000143427990

// 0x0000000143475D60
void sub_0000000143475D60(Object_143475D60* pArg1)
{
    if (pArg1->p08)
    {
        Object_143475D60_1 tLocal1;
        sub_0000000143424F60(&tLocal1, g_000000014B079D68);
        if (pArg1->p08)
        {
            int nLocal2 = 0;
            for (int nLocal3 = sub_00000001433FEE50(pArg1->p08); nLocal2 < nLocal3; ++nLocal2)
            {
                void* pLocal4 = pArg1->p08;
                void* pLocal5 = sub_0000000143427990(pLocal4, nLocal2);
                pArg1->Slot5(pLocal5);
            }
        }
        sub_0000000143424FD0(&tLocal1);
    }
}
