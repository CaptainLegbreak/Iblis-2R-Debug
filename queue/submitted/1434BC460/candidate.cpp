// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BC460;
struct Object_1434BC460_1;
struct Object_1434BC460_1
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};
struct Object_1434BC460
{
    Object_1434BC460_1* p00;                // 0x00
    void* p08;                              // 0x08
    int* p10;                               // 0x10
    void* p18;                              // 0x18
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BC460
void* sub_00000001434BC460(Object_1434BC460* pArg1, Object_1434BC460_1* pArg2, void* pArg3)
{
    pArg1->p08 = pArg3;
    pArg1->p00 = pArg2;
    pArg1->p10 = pArg1->p00->p10;
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433D7BB0((void*)40);
    pArg1->p18 = pLocal2 ? sub_00000001434270F0(pLocal2, &nLocal1) : nullptr;
    if (sub_00000001434BFF10(*pArg1->p10))
    {
    }
    else if (sub_00000001434BFF10(nLocal1))
        *pArg1->p10 = nLocal1;
    else if (!pArg1->p18)
        *pArg1->p10 = 7;
    return pArg1;
}
