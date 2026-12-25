// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FFFA0;
struct Object_1433FFFA0
{
    virtual void* Slot0(int);
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401020(void*, void*);   // 0x0000000143401020
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433FFFA0
void* sub_00000001433FFFA0(Object_1433FFFA0* pArg1, int* pArg2)
{
    if (sub_00000001433FEE70(*pArg2))
    {
        Object_1433FFFA0* pLocal1 = pArg1;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        return nullptr;
    }
    void* pLocal3 = sub_00000001433D7BB0((void*)88);
    void* pLocal4 = pLocal3 ? sub_0000000143401020(pLocal3, pArg1) : nullptr;
    if (!pLocal4)
    {
        *pArg2 = 7;
        Object_1433FFFA0* pLocal5 = pArg1;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
        return nullptr;
    }
    return pLocal4;
}
