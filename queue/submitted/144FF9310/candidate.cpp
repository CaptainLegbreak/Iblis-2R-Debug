// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF9310;
struct Object_144FF9310_1;
struct Object_144FF9310_1
{
    void* p00;                              // 0x00
    Object_144FF9310* p08;                  // 0x08
};
struct Object_144FF9310
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2070(void*, void*, void*);   // 0x0000000144FC2070
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145007B70(void*, void*);   // 0x0000000145007B70
void* sub_0000000145007BE0(void*);   // 0x0000000145007BE0
void sub_0000000145011330(void*);   // 0x0000000145011330
void sub_0000000145038340(void*, void*);   // 0x0000000145038340

// 0x0000000144FF9310
void* sub_0000000144FF9310(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(72);
    Object_144FF9310* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1C80(pArg3);
        void* pLocal4 = sub_0000000144FF1DA0(pArg2);
        pLocal2 = (Object_144FF9310*)sub_0000000144FC2070(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9310* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF9310_1 tLocal7;
    sub_0000000145007BE0(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038340(&tLocal7, pLocal6);
    sub_0000000145007B70(pArg1, &tLocal7);
    sub_0000000145011330(&tLocal7);
    return pArg1;
}
