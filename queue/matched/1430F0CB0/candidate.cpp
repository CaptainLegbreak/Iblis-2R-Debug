// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430F0CB0)(void*, void*, int, int, int, void*);
struct Object_1430F0CB0;
struct Object_1430F0CB0_1;
struct Object_1430F0CB0_2;
struct Object_1430F0CB0_3;
struct Object_1430F0CB0_4;
struct Object_1430F0CB0_4
{
    char _unk0x00[0x3A8];
};
struct Object_1430F0CB0_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1430F0CB0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1430F0CB0_4 at18[1];             // 0x18
    char _unk0x3C0[0x12A8];
    void* ap1668[1];                        // 0x1668
    char _unk0x1670[0x48];
    void* p16B8;                            // 0x16B8
    char _unk0x16C0[0x38];
    unsigned char n16F8;                    // 0x16F8
};
struct Object_1430F0CB0_1
{
    char _unk0x00[0x10];
    Object_1430F0CB0** p10;                 // 0x10
};
struct Object_1430F0CB0
{
    char _unk0x00[0x100];
    Fn_1430F0CB0 p100;                      // 0x100
};

void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
int sub_00000001430F2390(void*);   // 0x00000001430F2390

// 0x00000001430F0CB0
void sub_00000001430F0CB0(Object_1430F0CB0_2* pArg1, Object_1430F0CB0_1* pArg2)
{
    Object_1430F0CB0** pLocal1 = pArg2->p10;
    Fn_1430F0CB0 pLocal2 = (*pArg2->p10)->p100;
    void* pLocal3 = sub_0000000142CC8F90(pArg1->p16B8);
    void* pLocal4 = pArg1->ap1668[0];
    pLocal2(pLocal1, pLocal4, 0, 0, 1, pLocal3);
    Object_1430F0CB0** pLocal5 = pArg2->p10;
    Fn_1430F0CB0 pLocal6 = (*pArg2->p10)->p100;
    void* pLocal7 = sub_0000000142CC8F90(pArg1->p10);
    void* pLocal8 = pArg1->ap1668[1];
    pLocal6(pLocal5, pLocal8, 0, 0, 1, pLocal7);
    for (unsigned int nLocal9 = 0; nLocal9 < 6; ++nLocal9)
    {
        Object_1430F0CB0_3 tLocal10;
        tLocal10.p00 = *(void**)sub_0000000142CC8F90(&pArg1->at18[(int)nLocal9]);
        tLocal10.p08 = sub_0000000142CC32B0(sub_000000014106B4B0(&pArg1->n16F8));
        Object_1430F0CB0** pLocal11 = pArg2->p10;
        Fn_1430F0CB0 pLocal12 = (*pArg2->p10)->p100;
        int nLocal13 = sub_00000001430F2390(&tLocal10);
        void* pLocal14 = pArg1->ap1668[(int)(nLocal9 + 2)];
        pLocal12(pLocal11, pLocal14, 0, 0, nLocal13, &tLocal10);
    }
}
