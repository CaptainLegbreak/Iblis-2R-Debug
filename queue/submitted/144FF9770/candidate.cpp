// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF9770;
struct Object_144FF9770_1;
struct Object_144FF9770_1
{
    void* p00;                              // 0x00
    Object_144FF9770* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144FF9770
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC15E0(void*, void*);   // 0x0000000144FC15E0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000145007E30(void*, void*);   // 0x0000000145007E30
void* sub_0000000145007EA0(void*);   // 0x0000000145007EA0
void sub_0000000145011430(void*);   // 0x0000000145011430
void sub_0000000145038380(void*, void*);   // 0x0000000145038380

// 0x0000000144FF9770
void* sub_0000000144FF9770(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(152);
    Object_144FF9770* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF9770*)sub_0000000144FC15E0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9770* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_144FF9770_1 tLocal6;
    sub_0000000145007EA0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000145038380(&tLocal6, pLocal5);
    sub_0000000145007E30(pArg1, &tLocal6);
    sub_0000000145011430(&tLocal6);
    return pArg1;
}
