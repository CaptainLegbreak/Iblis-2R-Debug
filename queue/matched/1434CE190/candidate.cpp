// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CE190;
struct Object_1434CE190
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();
};

char sub_00000001434CDD80(int);   // 0x00000001434CDD80

// 0x00000001434CE190
void* sub_00000001434CE190(Object_1434CE190* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    if (!pArg4 || sub_00000001434CDD80(*pArg4))
        return nullptr;
    if (!pArg1)
    {
        *pArg4 = 1;
        return nullptr;
    }
    if (pArg3)
    {
        int nLocal1 = *pArg3;
        *pArg3 = 1;
        if (nLocal1 == 0)
            return nullptr;
    }
    void* pLocal2 = pArg1->Slot3();
    if (!pLocal2)
        *pArg4 = 7;
    else
        *pArg4 = -126;
    return pLocal2;
}
