// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF6030;
struct Object_144FF6030_1;
struct Object_144FF6030_1
{
    void* p00;                              // 0x00
    Object_144FF6030* p08;                  // 0x08
};
struct Object_144FF6030
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FBDD50(void*);   // 0x0000000144FBDD50
void* sub_0000000145005BE0(void*, void*);   // 0x0000000145005BE0
void* sub_0000000145005C50(void*);   // 0x0000000145005C50
void sub_0000000145010830(void*);   // 0x0000000145010830
void sub_00000001450380B0(void*, void*);   // 0x00000001450380B0

// 0x0000000144FF6030
void* sub_0000000144FF6030(void* pArg1)
{
    void* pLocal1 = operator new(64);
    Object_144FF6030* pLocal2 = pLocal1 ? (Object_144FF6030*)sub_0000000144FBDD50(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_144FF6030_1 tLocal4;
    sub_0000000145005C50(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001450380B0(&tLocal4, pLocal3);
    sub_0000000145005BE0(pArg1, &tLocal4);
    sub_0000000145010830(&tLocal4);
    return pArg1;
}
