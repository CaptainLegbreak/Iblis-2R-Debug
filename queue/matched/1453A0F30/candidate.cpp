// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453A0F30;
struct Object_1453A0F30_1;
struct Object_1453A0F30_1
{
    void* p00;                              // 0x00
    Object_1453A0F30* p08;                  // 0x08
};
struct Object_1453A0F30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145394550(void*);   // 0x0000000145394550
void* sub_00000001453A3690(void*, void*);   // 0x00000001453A3690
void* sub_00000001453A3700(void*);   // 0x00000001453A3700
void sub_00000001453A4D70(void*);   // 0x00000001453A4D70
void sub_00000001453AD4D0(void*, void*);   // 0x00000001453AD4D0

// 0x00000001453A0F30
void* sub_00000001453A0F30(void* pArg1)
{
    void* pLocal1 = operator new(88);
    Object_1453A0F30* pLocal2 = pLocal1 ? (Object_1453A0F30*)sub_0000000145394550(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1453A0F30_1 tLocal4;
    sub_00000001453A3700(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001453AD4D0(&tLocal4, pLocal3);
    sub_00000001453A3690(pArg1, &tLocal4);
    sub_00000001453A4D70(&tLocal4);
    return pArg1;
}
