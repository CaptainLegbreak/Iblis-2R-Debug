// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6350;
struct Object_1434A6350
{
    char _unk0x00[0x60];
    short* p60;                             // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_00000001434A64D0(void*, int, void*);   // 0x00000001434A64D0
void* sub_00000001434A7E70(void*, void*, void*);   // 0x00000001434A7E70
char sub_00000001434A81F0(int);   // 0x00000001434A81F0

// 0x00000001434A6350
void* sub_00000001434A6350(Object_1434A6350* pArg1, int nArg2, int* pArg3)
{
    sub_00000001434A64D0(pArg1, nArg2, pArg3);
    void* pLocal1 = nullptr;
    if (sub_00000001434A81F0(*pArg3))
    {
        void* pLocal2 = sub_00000001433D7BB0((void*)32);
        pLocal1 = pLocal2 ? sub_00000001434A7E70(pLocal2, pArg1->p60, &pArg1->p60[pArg1->n68 - pArg1->n6C]) : nullptr;
        if (!pLocal1)
            *pArg3 = 7;
        else
        {
            pArg1->p60 = nullptr;
            pArg1->n68 = 0;
        }
    }
    return pLocal1;
}
