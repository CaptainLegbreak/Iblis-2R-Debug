// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346A3E0;
struct sub_000000014349F9C0_Object;
struct Object_14346A3E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x83];
    unsigned int nAC;                       // 0xAC
    char cB0;                               // 0xB0
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
void* sub_000000014346A170(void*, void*, void*, void*);   // 0x000000014346A170
void* sub_000000014346CA40(void*, void*, void*, void*, void*);   // 0x000000014346CA40
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
void* sub_000000014349FFB0(sub_000000014349F9C0_Object*, int, int*, void**);   // 0x000000014349FFB0

// 0x000000014346A3E0
void* sub_000000014346A3E0(Object_14346A3E0* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    unsigned int nLocal1 = 0xFFFFFFFF;
    void* pLocal2 = nullptr;
    void* pLocal3 = pArg2;
    if (!pArg4 || sub_0000000143468F30(*pArg4))
        return nullptr;
    if (!pArg1)
    {
        *pArg4 = 1;
        return nullptr;
    }
    int nLocal4 = pArg1->nAC >> 28;
    if (nLocal4 == 2 || nLocal4 == 5 || nLocal4 == 4)
    {
        int nLocal5 = 0;
        nLocal1 = (unsigned int)sub_000000014349FFB0((sub_000000014349F9C0_Object*)(&pArg1->n28), pArg1->nAC, &nLocal5, &pLocal3);
        if (nLocal1 == -1)
        {
            pLocal3 = pArg2;
            if (pArg1->cB0 == 1)
            {
                void* pLocal6 = sub_000000014346CA40(pArg1, &pLocal3, &pLocal2, &nLocal1, pArg4);
                if (sub_0000000143471AB0(*pArg4))
                {
                    void* pLocal7;
                    void* pLocal8;
                    switch ((int)(nLocal1 >> 28))
                    {
                    case 0:
                    case 6:
                        return sub_000000014349F590(pLocal6, nLocal1, pArg3);
                    case 3:
                        pLocal7 = nullptr;
                        pLocal8 = sub_000000014346A170(pArg1, pArg2, nullptr, pArg4);
                        pLocal7 = sub_00000001434692A0(pLocal8, pArg3, pArg4);
                        sub_00000001434690E0(pLocal8);
                        return pLocal7;
                    }
                    *pArg4 = 17;
                }
                else
                    *pArg4 = 2;
            }
            else
                *pArg4 = 2;
        }
        else
        {
            void* pLocal9;
            void* pLocal10;
            switch ((int)(nLocal1 >> 28))
            {
            case 0:
            case 6:
                return sub_000000014349F590(&pArg1->n28, nLocal1, pArg3);
            case 3:
                pLocal9 = nullptr;
                pLocal10 = sub_000000014346A170(pArg1, pArg2, nullptr, pArg4);
                pLocal9 = sub_00000001434692A0(pLocal10, pArg3, pArg4);
                sub_00000001434690E0(pLocal10);
                return pLocal9;
            }
            *pArg4 = 17;
        }
    }
    else
        *pArg4 = 17;
    return nullptr;
}
