// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143482F70;
struct Object_143482F70_1;
struct Object_143483550;
struct Object_143482F70_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_143482F70
{
    unsigned short* p00;                    // 0x00
    int* p08;                               // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void sub_00000001434358B0(void*);   // 0x00000001434358B0
char sub_00000001434819E0(int);   // 0x00000001434819E0
void* sub_0000000143481A10(int, int, void*);   // 0x0000000143481A10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434827C0(void*, unsigned int, void*);   // 0x00000001434827C0
void sub_0000000143483170(void*, int, int, void*);   // 0x0000000143483170
char sub_0000000143483550(Object_143483550*, int, int, int);   // 0x0000000143483550
char sub_00000001434855A0(int);   // 0x00000001434855A0
void sub_00000001434AF2E0(void*, void*, void*, void*);   // 0x00000001434AF2E0

// 0x0000000143482F70
void* sub_0000000143482F70(Object_143482F70* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434819E0(*pArg3))
        return nullptr;
    if (!pArg1)
    {
        *pArg3 = 1;
        return nullptr;
    }
    Object_143482F70_1 tLocal1;
    tLocal1.p00 = sub_0000000143481A10(pArg1->n20, nArg2, pArg3);
    if (sub_00000001434819E0(*pArg3))
        return nullptr;
    tLocal1.n0C = 1;
    tLocal1.n08 = *pArg3;
    sub_00000001434AF2E0(pArg1, nullptr, (void*)sub_0000000143483550, &tLocal1);
    *pArg3 = tLocal1.n08;
    for (unsigned short nLocal2 = 0xD800; nLocal2 < 0xDC00; ++nLocal2)
    {
        int nLocal3;
        if (!pArg1->p08)
            nLocal3 = pArg1->p00[pArg1->p00[nLocal2 >> 5] * 4 + (nLocal2 & 0x1F)];
        else
            nLocal3 = pArg1->p08[pArg1->p00[nLocal2 >> 5] * 4 + (nLocal2 & 0x1F)];
        if (nLocal3 != pArg1->n20)
            sub_0000000143483170(tLocal1.p00, nLocal2, nLocal3, pArg3);
    }
    if (sub_00000001434855A0(*pArg3))
    {
        int* pLocal4 = pArg3;
        sub_00000001434827C0(tLocal1.p00, pArg1->p08 ? 1 : 0, pLocal4);
    }
    if (sub_00000001434819E0(*pArg3))
    {
        sub_00000001434358B0(tLocal1.p00);
        tLocal1.p00 = nullptr;
    }
    return tLocal1.p00;
}
