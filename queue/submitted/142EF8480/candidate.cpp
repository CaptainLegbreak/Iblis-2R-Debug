// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF8480;
struct Object_142EF8480_1;
struct Object_142EF8480_2;
struct Object_142EF8480_3;
struct Object_142EF8480_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142EF8480_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142EF8480_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142EF8480
{
    Object_142EF8480_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};

void sub_0000000142EC0490(void*, void*);   // 0x0000000142EC0490
void sub_0000000142EF61E0(void*, void*, int, int, void*, int);   // 0x0000000142EF61E0
int sub_0000000142EF8430(void*);   // 0x0000000142EF8430
void* sub_0000000142EFD9D0(void*, void*);   // 0x0000000142EFD9D0
void sub_0000000142EFF2C0(void*);   // 0x0000000142EFF2C0
void* sub_0000000142EFFD50(void*);   // 0x0000000142EFFD50

// 0x0000000142EF8480
void sub_0000000142EF8480(Object_142EF8480* pArg1, void* pArg2)
{
    if (pArg1->n20 > 0)
    {
        unsigned int nLocal1 = 0;
        int nLocal2 = sub_0000000142EF8430(pArg1);
        for (unsigned int nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_0000000142EFFD50(&pArg1->n30); ++nLocal3)
        {
            void* pLocal4;
            if (*(unsigned int*)(pLocal4 = &pArg1->n30, sub_0000000142EFD9D0(pLocal4, (void*)(unsigned long long)nLocal3)) > 0)
            {
                void* pLocal5 = pArg1->p18;
                void* pLocal6 = &pArg1->n30;
                int nLocal7 = *(int*)sub_0000000142EFD9D0(pLocal6, (void*)(unsigned long long)nLocal3);
                void* pLocal8 = &pArg1->n30;
                void* pLocal9 = ((Object_142EF8480_1*)sub_0000000142EFD9D0(pLocal8, (void*)(unsigned long long)nLocal3))->p08;
                sub_0000000142EF61E0(pArg2, pLocal9, 0, nLocal7, pLocal5, nLocal1 * nLocal2);
            }
            void* pLocal10 = &pArg1->n30;
            nLocal1 += *(int*)sub_0000000142EFD9D0(pLocal10, (void*)(unsigned long long)nLocal3);
            void* pLocal11 = &pArg1->p00->n348;
            void* pLocal12 = &pArg1->n30;
            void* pLocal13 = ((Object_142EF8480_3*)sub_0000000142EFD9D0(pLocal12, (void*)(unsigned long long)nLocal3))->p08;
            sub_0000000142EC0490(pLocal11, pLocal13);
        }
        sub_0000000142EFF2C0(&pArg1->n30);
        if (nLocal1 < pArg1->n20)
        {
            int nLocal14 = pArg1->n20 - nLocal1;
            sub_0000000142EF61E0(pArg2, pArg1->p10, 0, nLocal14, pArg1->p18, nLocal1 * nLocal2);
        }
    }
}
