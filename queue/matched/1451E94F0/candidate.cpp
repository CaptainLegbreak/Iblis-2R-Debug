// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E94F0;
struct Object_1451E94F0_1;
struct Object_1451E94F0_1
{
    void* p00;                              // 0x00
    Object_1451E94F0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1451E94F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451E58B0(void*, void*);   // 0x00000001451E58B0
void* sub_00000001451E8C80(void*);   // 0x00000001451E8C80
void* sub_00000001451EB3C0(void*, void*);   // 0x00000001451EB3C0
void* sub_00000001451EB430(void*);   // 0x00000001451EB430
void sub_00000001451ED180(void*);   // 0x00000001451ED180
void sub_00000001451F99A0(void*, void*);   // 0x00000001451F99A0

// 0x00000001451E94F0
void* sub_00000001451E94F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(224);
    Object_1451E94F0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001451E8C80(pArg2);
        pLocal2 = (Object_1451E94F0*)sub_00000001451E58B0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451E94F0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_1451E94F0_1 tLocal6;
    sub_00000001451EB430(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001451F99A0(&tLocal6, pLocal5);
    sub_00000001451EB3C0(pArg1, &tLocal6);
    sub_00000001451ED180(&tLocal6);
    return pArg1;
}
