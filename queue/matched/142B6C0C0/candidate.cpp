// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6C0C0;
struct Object_142B6C0C0_1;
struct Object_142B6C0C0_1
{
    void* p00;                              // 0x00
    Object_142B6C0C0* p08;                  // 0x08
};
struct Object_142B6C0C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142B68FE0(void*);   // 0x0000000142B68FE0
void* sub_0000000142B6DC60(void*, void*);   // 0x0000000142B6DC60
void* sub_0000000142B6DDA0(void*);   // 0x0000000142B6DDA0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142B77F90(void*, void*);   // 0x0000000142B77F90
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142B6C0C0
void* sub_0000000142B6C0C0(void* pArg1)
{
    void* pLocal1 = operator new(376);
    Object_142B6C0C0* pLocal2 = pLocal1 ? (Object_142B6C0C0*)sub_0000000142B68FE0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_142B6C0C0_1 tLocal4;
    sub_0000000142B6DDA0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142B77F90(&tLocal4, pLocal3);
    sub_0000000142B6DC60(pArg1, &tLocal4);
    sub_0000000142B6E9B0(&tLocal4);
    return pArg1;
}
