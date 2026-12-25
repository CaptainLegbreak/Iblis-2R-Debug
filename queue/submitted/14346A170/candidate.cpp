// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346A170;
struct sub_000000014349F9C0_Object;
struct Object_14346A170
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x83];
    unsigned int nAC;                       // 0xAC
    char cB0;                               // 0xB0
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_000000014346CA40(void*, void*, void*, void*, void*);   // 0x000000014346CA40
void* sub_000000014346E4C0(void*, int, void*, int, void*, void*, int, void*, void*);   // 0x000000014346E4C0
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void* sub_000000014349FFB0(sub_000000014349F9C0_Object*, int, int*, void**);   // 0x000000014349FFB0

// 0x000000014346A170
void* sub_000000014346A170(Object_14346A170* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    int nLocal1 = -1;
    void* pLocal2 = nullptr;
    void* pLocal3 = pArg2;
    if (!pArg4 || sub_0000000143468F30(*pArg4))
        return pArg3;
    if (!pArg1)
    {
        *pArg4 = 1;
        return pArg3;
    }
    int nLocal4 = pArg1->nAC >> 28;
    if (nLocal4 == 2 || nLocal4 == 5 || nLocal4 == 4)
    {
        int nLocal5;
        nLocal1 = (int)sub_000000014349FFB0((sub_000000014349F9C0_Object*)(&pArg1->n28), pArg1->nAC, &nLocal5, &pLocal3);
        if (nLocal1 == -1)
        {
            pLocal3 = pArg2;
            if (pArg1->cB0 == 1)
            {
                void* pLocal6 = sub_000000014346CA40(pArg1, &pLocal3, &pLocal2, &nLocal1, pArg4);
                if (sub_0000000143471AB0(*pArg4))
                    return sub_000000014346E4C0(pLocal6, nLocal1, pLocal3, -1, pLocal2, pArg1, 0, pArg3, pArg4);
                else
                    *pArg4 = 2;
            }
            else
                *pArg4 = 2;
        }
        else
            return sub_000000014346E4C0(&pArg1->n28, nLocal1, pLocal3, -1, pArg1->p08, pArg1, 0, pArg3, pArg4);
    }
    else
        *pArg4 = 17;
    return pArg3;
}
