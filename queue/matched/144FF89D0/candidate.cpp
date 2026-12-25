// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF89D0;
struct Object_144FF89D0_1;
struct Object_144FF89D0_1
{
    void* p00;                              // 0x00
    Object_144FF89D0* p08;                  // 0x08
};
struct Object_144FF89D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FBE010(void*);   // 0x0000000144FBE010
void* sub_00000001450076A0(void*, void*);   // 0x00000001450076A0
void* sub_0000000145007710(void*);   // 0x0000000145007710
void sub_0000000145011170(void*);   // 0x0000000145011170
void sub_00000001450382D0(void*, void*);   // 0x00000001450382D0

// 0x0000000144FF89D0
void* sub_0000000144FF89D0(void* pArg1)
{
    void* pLocal1 = operator new(96);
    Object_144FF89D0* pLocal2 = pLocal1 ? (Object_144FF89D0*)sub_0000000144FBE010(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_144FF89D0_1 tLocal4;
    sub_0000000145007710(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001450382D0(&tLocal4, pLocal3);
    sub_00000001450076A0(pArg1, &tLocal4);
    sub_0000000145011170(&tLocal4);
    return pArg1;
}
