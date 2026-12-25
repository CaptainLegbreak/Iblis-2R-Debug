// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434820A0;
struct Object_1434820A0_1;
struct Object_1434820A0_2;
struct Object_143483550;
struct Object_1434820A0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_1434820A0_1
{
    char _unk0x00[0x2332C];
    char c2332C;                            // 0x2332C
};
struct Object_1434820A0
{
    unsigned short* p00;                    // 0x00
    char _unk0x08[0x8];
    int* p10;                               // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    Object_1434820A0_1* p48;                // 0x48
};

void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860
void sub_00000001434358B0(void*);   // 0x00000001434358B0
char sub_00000001434819E0(int);   // 0x00000001434819E0
void* sub_0000000143481A10(int, int, void*);   // 0x0000000143481A10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143481E90(void*, void*);   // 0x0000000143481E90
void sub_0000000143483170(void*, int, int, void*);   // 0x0000000143483170
char sub_0000000143483550(Object_143483550*, int, int, int);   // 0x0000000143483550

// 0x00000001434820A0
void* sub_00000001434820A0(Object_1434820A0* pArg1, int* pArg2)
{
    if (sub_00000001434819E0(*pArg2))
        return nullptr;
    if (!pArg1 || !pArg1->p38 && !pArg1->p48)
    {
        *pArg2 = 1;
        return nullptr;
    }
    if (pArg1->p48 && !pArg1->p48->c2332C)
        return sub_0000000143481E90(pArg1, pArg2);
    Object_1434820A0_2 tLocal1;
    tLocal1.p00 = sub_0000000143481A10(pArg1->n24, pArg1->n28, pArg2);
    if (sub_00000001434819E0(*pArg2))
        return nullptr;
    tLocal1.n0C = 0;
    tLocal1.n08 = *pArg2;
    sub_0000000143435860(pArg1, nullptr, (void*)sub_0000000143483550, &tLocal1);
    *pArg2 = tLocal1.n08;
    for (unsigned short nLocal2 = 0xD800; nLocal2 < 0xDC00; ++nLocal2)
    {
        int nLocal3;
        if (!pArg1->p10)
            nLocal3 = pArg1->p00[pArg1->p00[nLocal2 >> 5] * 4 + (nLocal2 & 0x1F)];
        else
            nLocal3 = pArg1->p10[pArg1->p00[nLocal2 >> 5] * 4 + (nLocal2 & 0x1F)];
        if (nLocal3 != pArg1->n24)
            sub_0000000143483170(tLocal1.p00, nLocal2, nLocal3, pArg2);
    }
    if (sub_00000001434819E0(*pArg2))
    {
        sub_00000001434358B0(tLocal1.p00);
        tLocal1.p00 = nullptr;
    }
    return tLocal1.p00;
}
