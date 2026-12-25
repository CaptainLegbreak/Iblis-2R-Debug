// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FAE50;
struct Object_1451FAE50_1;
struct Object_1451FAE50_1
{
    void* p00;                              // 0x00
    Object_1451FAE50* p08;                  // 0x08
};
struct Object_1451FAE50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451FADC0(void*);   // 0x00000001451FADC0
void* sub_00000001451FB5C0(void*, void*);   // 0x00000001451FB5C0
void* sub_00000001451FB630(void*);   // 0x00000001451FB630
void sub_00000001451FC160(void*);   // 0x00000001451FC160
void sub_00000001451FF890(void*, void*);   // 0x00000001451FF890

// 0x00000001451FAE50
void* sub_00000001451FAE50(void* pArg1)
{
    void* pLocal1 = operator new(48);
    Object_1451FAE50* pLocal2 = pLocal1 ? (Object_1451FAE50*)sub_00000001451FADC0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1451FAE50_1 tLocal4;
    sub_00000001451FB630(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001451FF890(&tLocal4, pLocal3);
    sub_00000001451FB5C0(pArg1, &tLocal4);
    sub_00000001451FC160(&tLocal4);
    return pArg1;
}
