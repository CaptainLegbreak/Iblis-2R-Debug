// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143862BF0;
struct Object_143862BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x8];
    void* pB8;                              // 0xB8
    char _unk0xC0[0x8];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x8];
    void* apE8[1];                          // 0xE8
    char _unk0xF0[0x28];
    void* p118;                             // 0x118
};

extern char g_00000001483453E8[];   // 0x00000001483453E8
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_00000001438495F0(void*);   // 0x00000001438495F0
void sub_000000014385DB90(void*);   // 0x000000014385DB90
void sub_0000000143918BC0(void*);   // 0x0000000143918BC0
void sub_0000000143918C40(void*);   // 0x0000000143918C40
void sub_0000000143918CC0(void*);   // 0x0000000143918CC0
void* sub_000000014391AD90(void*, int);   // 0x000000014391AD90

// 0x0000000143862BF0
void sub_0000000143862BF0(Object_143862BF0* pArg1)
{
    pArg1->p00 = g_00000001483453E8;
    void* pLocal1 = pArg1->pA8;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->pB8;
    sub_00000001437D56D0(pLocal2);
    void* pLocal3 = pArg1->pC8;
    sub_00000001437D56D0(pLocal3);
    void* pLocal4 = pArg1->pD8;
    sub_00000001437D56D0(pLocal4);
    void* pLocal5 = pArg1->p118;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = sub_000000014391AD90(pLocal5, 1);
    else
        pLocal6 = nullptr;
    for (int nLocal7 = 0; nLocal7 < 3; ++nLocal7)
    {
        void* pLocal8 = pArg1->apE8[nLocal7];
        sub_00000001437D56D0(pLocal8);
    }
    sub_0000000143918C40(&pArg1->n88);
    sub_0000000143918CC0(&pArg1->n68);
    sub_0000000143918BC0(&pArg1->n48);
    sub_00000001438495F0(&pArg1->n30);
    sub_000000014385DB90(pArg1);
}
