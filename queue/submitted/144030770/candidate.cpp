// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144030770;
struct Object_144030770_1;
struct Object_144030770_2;
struct Object_144030770_2
{
    Object_144030770_1* p00;                // 0x00
    Object_144030770* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144030770_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144030770
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144030280(void*);   // 0x0000000144030280
void* sub_00000001440308D0(void*, void*);   // 0x00000001440308D0
void* sub_0000000144030A20(void*, void*);   // 0x0000000144030A20
void* sub_0000000144030A90(void*);   // 0x0000000144030A90
void sub_0000000144030B50(void*);   // 0x0000000144030B50

// 0x0000000144030770
void* sub_0000000144030770(void* pArg1)
{
    void* pLocal1 = operator new(184);
    Object_144030770* pLocal2 = pLocal1 ? (Object_144030770*)sub_0000000144030280(pLocal1) : nullptr;
    Object_144030770_1* pLocal3 = (Object_144030770_1*)(&pLocal2->n10);
    Object_144030770_2 tLocal4;
    sub_0000000144030A90(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001440308D0(&tLocal4, pLocal3 ? &pLocal3->n08 : nullptr);
    sub_0000000144030A20(pArg1, &tLocal4);
    sub_0000000144030B50(&tLocal4);
    return pArg1;
}
