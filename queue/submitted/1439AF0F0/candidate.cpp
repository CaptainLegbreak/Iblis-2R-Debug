// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AF0F0;
struct Object_1439AF0F0_1;
struct Object_1439AF0F0_1
{
    virtual void* Slot0(int);
};
struct Object_1439AF0F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x6F];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x37];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x23];
    unsigned char n144;                     // 0x144
    char _unk0x145[0xB];
    Object_1439AF0F0_1* p150;               // 0x150
    unsigned char n158;                     // 0x158
    char _unk0x159[0x47];
    unsigned char n1A0;                     // 0x1A0
};

extern char g_00000001483A70B0[];   // 0x00000001483A70B0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143925820(void*);   // 0x0000000143925820
void sub_00000001439771D0(void*);   // 0x00000001439771D0
void sub_000000014398D930(void*);   // 0x000000014398D930
void sub_00000001439B3020(void*);   // 0x00000001439B3020
void sub_00000001439B30A0(void*);   // 0x00000001439B30A0
void* sub_00000001439B3190(void*, void*);   // 0x00000001439B3190
void* sub_00000001439B3290(void*, void*);   // 0x00000001439B3290
void* sub_00000001439B3430(void*, int);   // 0x00000001439B3430
void* sub_00000001439B46C0(void*);   // 0x00000001439B46C0
void* sub_00000001439B4700(void*);   // 0x00000001439B4700

// 0x00000001439AF0F0
void sub_00000001439AF0F0(Object_1439AF0F0* pArg1)
{
    pArg1->p00 = g_00000001483A70B0;
    void* pLocal1 = pArg1->pD8;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->pE0;
    sub_00000001437D56D0(pLocal2);
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001439B4700(&pArg1->n158); ++nLocal3)
    {
        void* pLocal4 = *(void**)sub_00000001439B3290(&pArg1->n158, (void*)nLocal3);
        void* pLocal5;
        if (pLocal4)
            pLocal5 = sub_00000001439B3430(pLocal4, 1);
        else
            pLocal5 = nullptr;
    }
    if (pArg1->n144)
    {
        Object_1439AF0F0_1* pLocal6 = pArg1->p150;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = pLocal6->Slot0(1);
        else
            pLocal7 = nullptr;
    }
    for (long long nLocal8 = 0; (unsigned long long)nLocal8 < (unsigned long long)sub_00000001439B46C0(&pArg1->n120); ++nLocal8)
    {
        void* pLocal9 = *(void**)sub_00000001439B3190(&pArg1->n120, (void*)nLocal8);
        operator delete(pLocal9, 64);
    }
    sub_0000000143925820(&pArg1->n1A0);
    sub_00000001439B30A0(&pArg1->n158);
    sub_00000001439B3020(&pArg1->n120);
    sub_00000001439771D0(&pArg1->nE8);
    sub_000000014398D930(&pArg1->n68);
    sub_000000014383F980(&pArg1->n30);
    sub_0000000143858CD0(pArg1);
}
