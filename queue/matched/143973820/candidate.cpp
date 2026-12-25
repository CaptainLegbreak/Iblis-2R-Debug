// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143973820;
struct Object_143973820_1;
struct Object_143973820_1
{
    virtual void* Slot0(int);
};
struct Object_143973820
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x37];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x33];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0xB];
    Object_143973820_1* p128;               // 0x128
    unsigned char n130;                     // 0x130
};

extern char g_00000001483A0CF8[];   // 0x00000001483A0CF8
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143976FD0(void*);   // 0x0000000143976FD0
void sub_0000000143977050(void*);   // 0x0000000143977050
void sub_00000001439771D0(void*);   // 0x00000001439771D0
void* sub_0000000143977360(void*, void*);   // 0x0000000143977360
void* sub_0000000143977650(void*, int);   // 0x0000000143977650
void* sub_0000000143978EA0(void*);   // 0x0000000143978EA0

// 0x0000000143973820
void sub_0000000143973820(Object_143973820* pArg1)
{
    pArg1->p00 = g_00000001483A0CF8;
    void* pLocal1 = pArg1->pA0;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->pA8;
    sub_00000001437D56D0(pLocal2);
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_0000000143978EA0(&pArg1->n130); ++nLocal3)
    {
        void* pLocal4 = *(void**)sub_0000000143977360(&pArg1->n130, (void*)nLocal3);
        void* pLocal5;
        if (pLocal4)
            pLocal5 = sub_0000000143977650(pLocal4, 1);
        else
            pLocal5 = nullptr;
    }
    if (pArg1->n11C)
    {
        Object_143973820_1* pLocal6 = pArg1->p128;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = pLocal6->Slot0(1);
        else
            pLocal7 = nullptr;
    }
    sub_0000000143976FD0(&pArg1->n130);
    sub_0000000143977050(&pArg1->nE8);
    sub_00000001439771D0(&pArg1->nB0);
    sub_00000001438580B0(&pArg1->n68);
    sub_000000014383F980(&pArg1->n30);
    sub_0000000143858CD0(pArg1);
}
