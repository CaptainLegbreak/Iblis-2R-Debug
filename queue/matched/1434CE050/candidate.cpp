// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CE050;
struct Object_1434CE050
{
    char _unk0x00[0x40];
};

void* sub_00000001433D9E70(void*, void*, int);   // 0x00000001433D9E70
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014349C030(void*, void*, void*);   // 0x000000014349C030
char sub_00000001434CDD80(int);   // 0x00000001434CDD80
void sub_00000001434CE2B0(void*, void*, int, void*);   // 0x00000001434CE2B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434CE050
void* sub_00000001434CE050(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, int* pArg6)
{
    if (!pArg6 || sub_00000001434CDD80(*pArg6))
        return nullptr;
    void* pLocal1 = nullptr;
    Object_1434CE050 tLocal2;
    sub_00000001433D9E70(&tLocal2, pArg1, nArg2);
    pLocal1 = sub_000000014349C030(&tLocal2, pArg5, pArg6);
    if (sub_00000001434CDD80(*pArg6))
    {
        void* pLocal3 = nullptr;
        sub_00000001433DA3A0(&tLocal2);
        return pLocal3;
    }
    void* pLocal4 = pLocal1;
    if (pArg3)
        sub_00000001434CE2B0(pLocal4, pArg3, nArg4, pArg6);
    void* pLocal5 = pLocal4;
    sub_00000001433DA3A0(&tLocal2);
    return pLocal5;
}
