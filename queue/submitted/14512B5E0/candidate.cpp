// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14512B5E0;
struct Object_14512B5E0_1;
struct Object_14512B5E0_1
{
    void* p00;                              // 0x00
    Object_14512B5E0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14512B5E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1F40(void*);   // 0x0000000144FF1F40
void* sub_0000000145006CB0(void*, void*);   // 0x0000000145006CB0
void sub_0000000145010DF0(void*);   // 0x0000000145010DF0
void* sub_0000000145129670(void*, void*);   // 0x0000000145129670
void* sub_000000014512C710(void*);   // 0x000000014512C710
void sub_00000001451318A0(void*, void*);   // 0x00000001451318A0

// 0x000000014512B5E0
void* sub_000000014512B5E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(264);
    Object_14512B5E0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1F40(pArg2);
        pLocal2 = (Object_14512B5E0*)sub_0000000145129670(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14512B5E0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_14512B5E0_1 tLocal6;
    sub_000000014512C710(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001451318A0(&tLocal6, pLocal5);
    sub_0000000145006CB0(pArg1, &tLocal6);
    sub_0000000145010DF0(&tLocal6);
    return pArg1;
}
