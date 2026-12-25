// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E6C90;
struct Object_1434E6C90
{
    void* p00;                              // 0x00
};

void* sub_00000001419B3860(void*, void*);   // 0x00000001419B3860
void* sub_00000001434D6E10(void*, void*, void*, void*);   // 0x00000001434D6E10
bool sub_00000001434DEAF0(void*, void*, void*);   // 0x00000001434DEAF0
void* sub_00000001434E1D40(void*, void*);   // 0x00000001434E1D40
void* sub_00000001434E6E00(void*);   // 0x00000001434E6E00

// 0x00000001434E6C90
void* sub_00000001434E6C90(Object_1434E6C90* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    sub_00000001434E1D40(pArg1, &nLocal1);
    Object_1434E6C90* pLocal2 = (Object_1434E6C90*)sub_00000001434D6E10(pArg1, pArg1->p00, &pArg1->p00, pArg3);
    if (pLocal2 == pArg1 || sub_00000001434DEAF0(&nLocal1, *pArg3, *(void**)sub_00000001434E6E00(pLocal2)))
    {
        sub_00000001419B3860(pArg2, &pArg1->p00);
        return pArg2;
    }
    sub_00000001419B3860(pArg2, pLocal2);
    return pArg2;
}
