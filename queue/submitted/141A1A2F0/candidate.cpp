// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1A2F0;
struct Object_141A1A2F0
{
    virtual void* Slot0(int);
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
int sub_0000000141A1A780(void*, void*);   // 0x0000000141A1A780
void* sub_0000000141A1BB20(void*, void*, void*, void*);   // 0x0000000141A1BB20
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000141A1A2F0
int sub_0000000141A1A2F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_141A1A2F0** pArg5)
{
    if (*pArg5)
        return -1;
    void* pLocal1 = sub_00000001437D5860((void*)184, g_00000001483CA1F1);
    Object_141A1A2F0* pLocal2 = pLocal1 ? (Object_141A1A2F0*)sub_0000000141A1BB20(pLocal1, pArg1, pArg3, pArg4) : nullptr;
    if (!pLocal2)
        return -1;
    int nLocal3 = sub_0000000141A1A780(pArg2, &pLocal2->n20);
    if (nLocal3 != 0)
    {
        Object_141A1A2F0* pLocal4 = pLocal2;
        void* pLocal5;
        if (pLocal4)
            pLocal5 = pLocal4->Slot0(1);
        else
            pLocal5 = nullptr;
        return nLocal3;
    }
    *pArg5 = pLocal2;
    return 0;
}
