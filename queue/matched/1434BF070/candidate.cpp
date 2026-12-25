// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BF070;
struct Object_1434BF070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143427180(void*, int, void*);   // 0x0000000143427180
void sub_0000000143427F90(void*, int, void*);   // 0x0000000143427F90
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BF070
void* sub_00000001434BF070(Object_1434BF070* pArg1, int nArg2, int* pArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n18 = 0;
    pArg1->p10 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    void* pLocal1 = sub_00000001433D7BB0((void*)40);
    pArg1->p28 = pLocal1 ? sub_0000000143427180(pLocal1, nArg2 + 1, pArg3) : nullptr;
    if (sub_00000001434BFF10(*pArg3))
    {
    }
    else if (!pArg1->p28)
        *pArg3 = 7;
    else
    {
        void* pLocal2 = pArg1->p28;
        sub_0000000143427F90(pLocal2, nArg2 + 1, pArg3);
    }
    return pArg1;
}
