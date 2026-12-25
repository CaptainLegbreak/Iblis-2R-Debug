// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144046E50;
struct Object_144046E50_1;
struct Object_144046E50_1
{
    void* p00;                              // 0x00
    Object_144046E50* p08;                  // 0x08
};
struct Object_144046E50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141574930(void*, void*);   // 0x0000000141574930
void* sub_0000000141574A70(void*);   // 0x0000000141574A70
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144044280(void*);   // 0x0000000144044280
void sub_000000014404FD40(void*, void*);   // 0x000000014404FD40

// 0x0000000144046E50
void* sub_0000000144046E50(void* pArg1)
{
    void* pLocal1 = operator new(128);
    Object_144046E50* pLocal2 = pLocal1 ? (Object_144046E50*)sub_0000000144044280(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_144046E50_1 tLocal4;
    sub_0000000141574A70(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014404FD40(&tLocal4, pLocal3);
    sub_0000000141574930(pArg1, &tLocal4);
    sub_0000000141575B30(&tLocal4);
    return pArg1;
}
