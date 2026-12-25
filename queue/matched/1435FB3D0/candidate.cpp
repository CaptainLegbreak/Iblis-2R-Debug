// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FB3D0;
struct Object_1435FB3D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x2];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                             // 0xA28
    void* pA30;                             // 0xA30
    void* pA38;                             // 0xA38
    unsigned char nA40;                     // 0xA40
    char _unk0xA41[0x7];
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x2F];
    unsigned char nA78;                     // 0xA78
    char _unk0xA79[0x9F];
    unsigned char nB18;                     // 0xB18
    char _unk0xB19[0x2F];
    unsigned char nB48;                     // 0xB48
};

void* sub_00000001403449F0(void*, int);   // 0x00000001403449F0
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_00000001435FB0B0(void*, void*, int);   // 0x00000001435FB0B0
void* sub_00000001435FB0F0(void*, void*, int);   // 0x00000001435FB0F0
void* sub_00000001435FB130(void*, void*, int, int);   // 0x00000001435FB130
void* sub_0000000143602F90(void*, void*);   // 0x0000000143602F90
void* sub_00000001436144A0(void*, void*, void*);   // 0x00000001436144A0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x00000001435FB3D0
void* sub_00000001435FB3D0(Object_1435FB3D0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    IntSettings(pLocal1, (long long)pArg2);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n2D = 0;
    void* pLocal2 = &pArg1->n30;
    sub_0000000143602F90(pLocal2, pArg1);
    void* pLocal3 = &pArg1->n58;
    sub_00000001436144A0(pLocal3, pArg2, &pArg1->n30);
    pArg1->pA28 = nullptr;
    pArg1->pA30 = nullptr;
    pArg1->pA38 = nullptr;
    void* pLocal4 = &pArg1->nA48;
    sub_00000001435FB0B0(pLocal4, pArg2, 16);
    void* pLocal5 = &pArg1->nA78;
    sub_00000001435FB130(pLocal5, pArg2, 16, 1);
    void* pLocal6 = &pArg1->nB18;
    sub_00000001435FB0F0(pLocal6, pArg2, 16);
    void* pLocal7 = &pArg1->nB48;
    sub_00000001403449F0(pLocal7, 0);
    sub_000000014378F650(&pArg1->nA40);
    return pArg1;
}
