// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18EF0;
struct Object_141A18EF0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
    void** p18;                             // 0x18
};

void* sub_0000000141A35560(void*, int);   // 0x0000000141A35560
void* sub_0000000141A35600(void*, int);   // 0x0000000141A35600
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A18EF0
void sub_0000000141A18EF0(Object_141A18EF0* pArg1)
{
    void** pLocal1 = pArg1->p00;
    void** pLocal2 = pArg1->p08;
    while (pLocal1 != pLocal2)
    {
        void* pLocal3 = *pLocal1;
        ++pLocal1;
        void* pLocal4 = pLocal3;
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_0000000141A35560(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    void** pLocal7 = pArg1->p00;
    sub_00000001437D56D0(pLocal7);
    void** pLocal8 = pArg1->p10;
    void** pLocal9 = pArg1->p18;
    while (pLocal8 != pLocal9)
    {
        void* pLocal10 = *pLocal8;
        ++pLocal8;
        void* pLocal11 = pLocal10;
        void* pLocal12 = pLocal11;
        void* pLocal13;
        if (pLocal12)
            pLocal13 = sub_0000000141A35600(pLocal12, 1);
        else
            pLocal13 = nullptr;
    }
    void** pLocal14 = pArg1->p10;
    sub_00000001437D56D0(pLocal14);
}
