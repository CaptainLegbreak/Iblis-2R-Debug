// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C9F90;
struct Object_1410C9F90_1;
struct Object_1410C9F90_1
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1410C9F90
{
    unsigned int* p00;                      // 0x00
    void** p08;                             // 0x08
};

void sub_000000014106FB20(void*, int, unsigned char);   // 0x000000014106FB20
void sub_00000001410F30B0(void*, int);   // 0x00000001410F30B0

// 0x00000001410C9F90
void sub_00000001410C9F90(Object_1410C9F90* pArg1, int nArg2, Object_1410C9F90_1* pArg3, void** pArg4)
{
    if (*pArg1->p00 >= pArg3->n00)
    {
        void* pLocal1 = *pArg4;
        sub_000000014106FB20(pLocal1, 1, pArg3->n04);
        void* pLocal2 = *pArg1->p08;
        sub_00000001410F30B0(pLocal2, nArg2);
    }
}
