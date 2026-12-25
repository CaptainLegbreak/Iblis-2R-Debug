// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF6B00;
struct Object_144FF6B00_1;
struct Object_144FF6B00_1
{
    void* p00;                              // 0x00
    Object_144FF6B00* p08;                  // 0x08
};
struct Object_144FF6B00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FBDEA0(void*);   // 0x0000000144FBDEA0
void* sub_00000001450062A0(void*, void*);   // 0x00000001450062A0
void* sub_0000000145006310(void*);   // 0x0000000145006310
void sub_0000000145010A70(void*);   // 0x0000000145010A70
void sub_0000000145038140(void*, void*);   // 0x0000000145038140

// 0x0000000144FF6B00
void* sub_0000000144FF6B00(void* pArg1)
{
    void* pLocal1 = operator new(104);
    Object_144FF6B00* pLocal2 = pLocal1 ? (Object_144FF6B00*)sub_0000000144FBDEA0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_144FF6B00_1 tLocal4;
    sub_0000000145006310(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145038140(&tLocal4, pLocal3);
    sub_00000001450062A0(pArg1, &tLocal4);
    sub_0000000145010A70(&tLocal4);
    return pArg1;
}
