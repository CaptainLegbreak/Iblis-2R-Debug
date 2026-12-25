// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504E100;
struct Object_14504E100
{
    void** p00;                             // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    char c0C;                               // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
};

void* sub_0000000140887BF0(void*, int);   // 0x0000000140887BF0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x000000014504E100
void sub_000000014504E100(Object_14504E100* pArg1)
{
    void** pLocal1;
    int nLocal2;
    switch (pArg1->c0C)
    {
    case 1:
        if (pArg1->p00)
        {
            void** pLocal3 = pArg1->p00;
            sub_00000001437D56D0(pLocal3);
        }
        pArg1->p00 = nullptr;
        break;
    case 2:
        if (pArg1->p00)
        {
            void** pLocal4 = pArg1->p00;
            sub_00000001437D56D0(pLocal4);
        }
        pArg1->p00 = nullptr;
        break;
    case 3:
        if (pArg1->p00)
        {
            void** pLocal5 = pArg1->p00;
            sub_00000001437D56D0(pLocal5);
        }
        pArg1->p00 = nullptr;
        break;
    case 4:
        if (pArg1->p00)
        {
            void** pLocal6 = pArg1->p00;
            sub_00000001437D56D0(pLocal6);
        }
        pArg1->p00 = nullptr;
        break;
    case 5:
        if (pArg1->p00)
        {
            void** pLocal7 = pArg1->p00;
            sub_00000001437D56D0(pLocal7);
        }
        pArg1->p00 = nullptr;
        break;
    case 6:
        if (pArg1->p00)
        {
            void** pLocal8 = pArg1->p00;
            sub_00000001437D56D0(pLocal8);
        }
        pArg1->p00 = nullptr;
        break;
    case 7:
        if (pArg1->p00)
        {
            void** pLocal9 = pArg1->p00;
            sub_00000001437D56D0(pLocal9);
        }
        pArg1->p00 = nullptr;
        break;
    case 8:
        if (pArg1->p00)
        {
            void** pLocal10 = pArg1->p00;
            sub_00000001437D56D0(pLocal10);
        }
        pArg1->p00 = nullptr;
        break;
    case 9:
        if (pArg1->p00)
        {
            void** pLocal11 = pArg1->p00;
            sub_00000001437D56D0(pLocal11);
        }
        pArg1->p00 = nullptr;
        break;
    case 10:
        if (pArg1->p00)
        {
            void** pLocal12 = pArg1->p00;
            sub_00000001437D56D0(pLocal12);
        }
        pArg1->p00 = nullptr;
        break;
    case 11:
        nLocal2 = 0;
        for (; nLocal2 < pArg1->n10; ++nLocal2)
        {
            void* pLocal13 = pArg1->p00[nLocal2];
            void* pLocal14;
            if (pLocal13)
                pLocal14 = sub_0000000140887BF0(pLocal13, 1);
            else
                pLocal14 = nullptr;
        }
        pLocal1 = pArg1->p00;
        sub_00000001437D56D0(pLocal1);
        pArg1->p00 = nullptr;
    }
    pArg1->n10 = 0;
    pArg1->n08 = 0;
    pArg1->c0C = 0;
}
