// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A6A80;
struct Object_1411A6A80_1;
struct Object_1411A6A80_2;
struct Object_1411A6A80_2
{
    char _unk0x00[0x9C];
    unsigned char n9C;                      // 0x9C
};
struct Object_1411A6A80_1
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_1411A6A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014105E730(void*, int);   // 0x000000014105E730
void sub_000000014106FB20(void*, int, unsigned char);   // 0x000000014106FB20
bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_000000014128D520(void*, int);   // 0x000000014128D520
void* sub_00000001413AE170(void*);   // 0x00000001413AE170

// 0x00000001411A6A80
void sub_00000001411A6A80(Object_1411A6A80_1* pArg1, int nArg2, Object_1411A6A80* pArg3)
{
    if (sub_000000014119CCF0(&pArg3->n00, pArg1->p00))
    {
        int* pLocal1 = nullptr;
        void* pLocal2 = *pArg1->p08;
        int* pLocal3 = (int*)sub_000000014105E730(pLocal2, nArg2);
        if (pLocal3)
            pLocal1 = pLocal3;
        else
        {
            void* pLocal4 = *pArg1->p08;
            Object_1411A6A80_2* pLocal5 = (Object_1411A6A80_2*)sub_000000014128D520(pLocal4, nArg2);
            if (pLocal5)
                pLocal1 = (int*)(&pLocal5->n9C);
            else
            {
                void* pLocal6 = *pArg1->p08;
                void** pLocal7 = (void**)sub_0000000140672C60(pLocal6, nArg2);
                if (pLocal7)
                {
                    void* pLocal8 = *pLocal7;
                    sub_000000014106FB20(pLocal8, 1, pArg3->n84);
                    pLocal1 = (int*)sub_00000001413AE170(pLocal7);
                }
            }
        }
        if (pLocal1)
        {
            int nLocal9 = 1;
            if (pArg3->n84)
            {
                *pLocal1 |= 1;
                return;
            }
            *pLocal1 &= -2;
        }
    }
}
