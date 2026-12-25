// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341BB70;
struct Object_14341BB70_1;
struct Object_14341BB70_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_14341BB70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    void* p48;                              // 0x48
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_0000000143419130(void*, void*, void*);   // 0x0000000143419130
char sub_000000014341EAB0(int);   // 0x000000014341EAB0

// 0x000000014341BB70
void* sub_000000014341BB70(Object_14341BB70* pArg1, Object_14341BB70_1* pArg2, char cArg3, int* pArg4)
{
    pArg1 = (Object_14341BB70*)sub_0000000143419130(pArg1, pArg2, pArg4);
    if (cArg3 && sub_000000014341EAB0(*pArg4))
    {
        void* pLocal1 = pArg2->p48;
        void* pLocal2 = sub_00000001433D7BB0((void*)64);
        pArg1->p48 = pLocal2 ? sub_00000001433DA1C0(pLocal2, pLocal1) : nullptr;
        pArg1->n08 |= 32;
        pArg1->n08 |= 8;
    }
    return pArg1;
}
