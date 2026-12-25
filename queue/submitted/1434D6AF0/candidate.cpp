// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D6AF0;
struct Object_1434D6AF0
{
    Object_1434D6AF0* p00;                  // 0x00
    Object_1434D6AF0* p08;                  // 0x08
    Object_1434D6AF0* p10;                  // 0x10
};

void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
void* sub_00000001419ECFF0(void*, void*, void*);   // 0x00000001419ECFF0
void* sub_00000001419ED050(void*, void*, void*);   // 0x00000001419ED050
void* sub_00000001434D6E10(void*, void*, void*, void*);   // 0x00000001434D6E10
void* sub_00000001434D7390(void*, void*, void*, void*);   // 0x00000001434D7390
bool sub_00000001434DEAF0(void*, void*, void*);   // 0x00000001434DEAF0
void* sub_00000001434E1D60(void*, void*);   // 0x00000001434E1D60
void* sub_00000001434E6E00(void*);   // 0x00000001434E6E00

// 0x00000001434D6AF0
void* sub_00000001434D6AF0(Object_1434D6AF0* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    sub_00000001434E1D60(pArg1, &nLocal1);
    Object_1434D6AF0* pLocal2 = pArg1->p00;
    Object_1434D6AF0* pLocal3 = pArg1;
    while (pLocal2)
    {
        if (sub_00000001434DEAF0(&nLocal1, *(void**)sub_00000001434E6E00(pLocal2), *pArg3))
            pLocal2 = pLocal2->p10;
        else if (sub_00000001434DEAF0(&nLocal1, *pArg3, *(void**)sub_00000001434E6E00(pLocal2)))
        {
            pLocal3 = pLocal2;
            pLocal2 = pLocal2->p08;
        }
        else if (0 != 1)
        {
            void* pLocal4 = sub_00000001403C32F0(pLocal2);
            sub_00000001419ED050(pArg2, &pLocal2, &pLocal4);
            return pArg2;
        }
        else
        {
            void* pLocal5 = sub_00000001434D6E10(pArg1, pLocal2->p08, pLocal2, pArg3);
            void* pLocal6 = sub_00000001434D7390(pArg1, pLocal2->p10, pLocal3, pArg3);
            sub_00000001419ECFF0(pArg2, &pLocal5, &pLocal6);
            return pArg2;
        }
    }
    sub_00000001419ECFF0(pArg2, &pLocal3, &pLocal3);
    return pArg2;
}
